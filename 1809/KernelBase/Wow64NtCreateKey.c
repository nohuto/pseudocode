/*
 * XREFs of Wow64NtCreateKey @ 0x1800262C4
 * Callers:
 *     OpenClassesRootInternal @ 0x180066980 (OpenClassesRootInternal.c)
 *     BaseRegCreateMultipartKey @ 0x180066F44 (BaseRegCreateMultipartKey.c)
 *     BaseRegCreateKeyInternal @ 0x180092EFC (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x1801043A4 (CreateMultipartUserClassKey.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x180029450 (ConstructKernelKeyPath.c)
 *     Wow64pNtCreateKeyInternal @ 0x180105204 (Wow64pNtCreateKeyInternal.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OWORD *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG OpenOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v9; // xmm1
  HANDLE *v10; // rsi
  __int64 result; // rax
  HANDLE v12; // r14
  ULONG v13; // r15d
  NTSTATUS v14; // eax
  int v15; // r9d
  int KeyInternal; // ebx
  NTSTATUS v17; // edi
  __int16 v18; // r12
  PUNICODE_STRING ObjectName; // rax
  USHORT v20; // di
  USHORT Length; // si
  NTSTATUS v22; // eax
  PULONG v23; // rsi
  WCHAR *v24; // rdi
  __int16 v25; // r12
  WCHAR *v26; // rcx
  __int16 v27; // ax
  USHORT v28; // si
  int KeySetInformation; // [rsp+48h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  char v32; // [rsp+60h] [rbp-41h] BYREF
  USHORT v33; // [rsp+62h] [rbp-3Fh]
  __int16 v34; // [rsp+64h] [rbp-3Dh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-31h] BYREF
  USHORT v37; // [rsp+F8h] [rbp+57h]
  int v38; // [rsp+100h] [rbp+5Fh] BYREF

  v38 = a4;
  v9 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  v10 = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v9;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v32,
             (__int64)&v38,
             (__int64)&P);
  if ( (int)result < 0 )
    return result;
  v12 = TransactionHandle;
  v13 = OpenOptions;
  if ( TransactionHandle )
    v14 = NtCreateKeyTransacted(
            &KeyHandle,
            a2,
            &ObjectAttributes,
            0,
            Class,
            OpenOptions,
            TransactionHandle,
            Disposition);
  else
    v14 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, OpenOptions, Disposition);
  KeyInternal = v14;
  if ( v14 == -1073741772 )
  {
    if ( v32 )
    {
      v18 = v34;
      if ( v34 )
      {
        ObjectName = ObjectAttributes.ObjectName;
        KeyInternal = 0;
        v20 = v33;
        Length = ObjectAttributes.ObjectName->Length;
        v37 = ObjectAttributes.ObjectName->Length;
        if ( v33 )
        {
          ObjectAttributes.ObjectName->Length = v33;
          if ( v12 )
            v22 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, v13, v12);
          else
            v22 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, v13);
          KeyInternal = v22;
          if ( v22 < 0 )
          {
LABEL_41:
            v10 = a1;
            goto LABEL_5;
          }
          v37 = Length - v20;
          ObjectAttributes.ObjectName->Buffer += (unsigned __int64)v20 >> 1;
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectName = ObjectAttributes.ObjectName;
        }
        v23 = Disposition;
        v24 = ObjectName->Buffer + 1;
        ObjectName->Buffer = v24;
        v25 = v18 - 2;
        ObjectAttributes.ObjectName->MaximumLength -= 2;
        while ( v25 )
        {
          do
          {
            if ( *v24 == 92 )
              break;
            ++v24;
            v25 -= 2;
          }
          while ( v25 );
          ObjectAttributes.ObjectName->Length = 2
                                              * ((__int64)(unsigned int)((_DWORD)v24
                                                                       - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
          KeyInternal = Wow64pNtCreateKeyInternal(
                          (unsigned int)&KeyHandle,
                          a2,
                          (unsigned int)&ObjectAttributes,
                          v15,
                          (_DWORD)Class,
                          v13,
                          (__int64)v12,
                          (__int64)v23);
          if ( ObjectAttributes.RootDirectory )
          {
            NtClose(ObjectAttributes.RootDirectory);
            ObjectAttributes.RootDirectory = 0LL;
          }
          if ( KeyInternal < 0 )
            break;
          v26 = v24 + 1;
          if ( !v25 )
            v26 = v24;
          ObjectAttributes.ObjectName->Buffer = v26;
          v24 = v26;
          ObjectAttributes.RootDirectory = KeyHandle;
          v27 = v25 - 2;
          if ( !v25 )
            v27 = 0;
          v25 = v27;
        }
        v28 = v37 - v34;
        if ( KeyInternal >= 0 )
        {
          if ( v28 )
          {
            ObjectAttributes.ObjectName->Length = v28;
            KeyInternal = Wow64pNtCreateKeyInternal(
                            (unsigned int)&KeyHandle,
                            a2,
                            (unsigned int)&ObjectAttributes,
                            v15,
                            (_DWORD)Class,
                            v13,
                            (__int64)v12,
                            (__int64)Disposition);
            if ( ObjectAttributes.RootDirectory )
            {
              NtClose(ObjectAttributes.RootDirectory);
              ObjectAttributes.RootDirectory = 0LL;
            }
          }
        }
        goto LABEL_41;
      }
    }
  }
LABEL_5:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( KeyInternal >= 0 )
  {
    if ( (_BYTE)v38 )
    {
      if ( KeySetInformation )
      {
        KeySetInformation &= 0xF01u;
        v17 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
        if ( v17 < 0 )
        {
          NtClose(KeyHandle);
          return (unsigned int)v17;
        }
      }
    }
    *v10 = KeyHandle;
  }
  return (unsigned int)KeyInternal;
}
