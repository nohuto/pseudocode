/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x1800314C0
 * Callers:
 *     BaseRegMapClassRegistrationKey @ 0x18000CEB8 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18000F80C (BaseRegGetUserAndMachineClass.c)
 *     LocalBaseRegQueryValue @ 0x1800329C0 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x180032EB0 (LocalBaseRegOpenKey.c)
 *     BaseRegOpenClassKey @ 0x180102138 (BaseRegOpenClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18000D9C0 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x180033360 (ConstructKernelKeyPath.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        int a4,
        char a5,
        char a6,
        HANDLE *a7,
        void *a8)
{
  HANDLE v10; // r10
  int appended; // edi
  _WORD *v12; // rax
  USHORT v13; // bx
  WCHAR *Heap; // r15
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  __int64 v18; // rcx
  _WORD *v19; // rdx
  int v20; // r8d
  __int64 v21; // r9
  _UNICODE_STRING *p_DestinationString; // rax
  HANDLE v23; // rbx
  NTSTATUS v24; // ebx
  _UNICODE_STRING *v25; // rax
  NTSTATUS v26; // ebx
  __int64 v28; // r8
  _WORD *v29; // r9
  bool v30; // zf
  char v31; // [rsp+30h] [rbp-D0h] BYREF
  char v32[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  int KeySetInformation; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE *v35; // [rsp+40h] [rbp-C0h]
  HANDLE v36; // [rsp+48h] [rbp-B8h]
  __int128 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+60h] [rbp-A0h]
  __int128 v39; // [rsp+70h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  int KeyInformation; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp-60h]
  HANDLE v44; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING *v46; // [rsp+B8h] [rbp-48h]
  PVOID v47; // [rsp+C0h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING Source; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING v51; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING SourceString; // [rsp+100h] [rbp+0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  _OBJECT_ATTRIBUTES v54; // [rsp+140h] [rbp+40h] BYREF
  char v55; // [rsp+170h] [rbp+70h] BYREF
  char v56; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v57[528]; // [rsp+190h] [rbp+90h] BYREF

  v35 = a7;
  v10 = a2;
  v36 = a8;
  appended = -1073741772;
  v12 = *(_WORD **)(a1 + 16);
  v46 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v57;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v10 = KeyHandle;
  }
  DestinationString.MaximumLength = v13;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  DestinationString.Buffer = Heap;
  if ( g_Win64Registry && !v15 && NtQueryKey(v10, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v15 = KeyInformation & 0x300;
  v17 = v15 | v16;
  if ( (a5 & 2) == 0 )
    goto LABEL_25;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    *((_QWORD *)&v37 + 1) = KeyHandle;
    LODWORD(v37) = 48;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    p_DestinationString = v46;
  }
  else
  {
    v18 = *(unsigned __int16 *)(a1 + 4);
    v19 = *(_WORD **)(a1 + 16);
    if ( v19[v18 + 2] )
    {
      v20 = 1;
      v21 = 1LL;
    }
    else
    {
      v20 = 0;
      v21 = 0LL;
    }
    Source.Buffer = &v19[v18 - v21 + 2];
    Source.Length = *v19 + 2 * ((v20 != 0) - (_WORD)v18);
    appended = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( appended >= 0 )
    {
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
      appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
    }
    if ( appended < 0 )
      goto LABEL_41;
    appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
    if ( appended < 0 )
      goto LABEL_41;
    LODWORD(v37) = 48;
    *((_QWORD *)&v37 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    p_DestinationString = &DestinationString;
  }
  v23 = v36;
  *(_QWORD *)&v38 = p_DestinationString;
  v39 = 0LL;
  if ( !v36 )
  {
    *(_OWORD *)&ObjectAttributes.Length = v37;
    *(_OWORD *)&ObjectAttributes.ObjectName = v38;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&ObjectAttributes,
                 (unsigned int)&v33,
                 (unsigned int)&v55,
                 (__int64)&v31,
                 (__int64)&P);
    if ( appended < 0 )
      goto LABEL_26;
    v24 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v24 >= 0 )
    {
      if ( v31 )
      {
        if ( v33 )
        {
          v33 &= 0xF01u;
          appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &v33, 4u);
          if ( appended < 0 )
          {
            NtClose(Handle);
            goto LABEL_25;
          }
        }
      }
      *v35 = Handle;
    }
    appended = v24;
LABEL_25:
    v23 = v36;
    goto LABEL_26;
  }
  appended = Wow64NtOpenKey(v35, v17, &v37, a6 & 0x1C, v36);
LABEL_26:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_41;
    goto LABEL_39;
  }
  if ( appended >= 0 )
  {
LABEL_39:
    *v35 = (HANDLE)((unsigned __int64)*v35 | 2);
    goto LABEL_41;
  }
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v37 + 1) = KeyHandle;
    LODWORD(v37) = 48;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    v25 = v46;
  }
  else
  {
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v28 = *(unsigned __int16 *)(a1 + 4);
    v29 = *(_WORD **)(a1 + 16);
    v30 = v29[v28 + 2] == 0;
    v51.Buffer = &v29[v28 - (v29[v28 + 2] != 0) + 2];
    v51.Length = *v29 + 2 * (!v30 - (_WORD)v28);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &v51);
    if ( appended < 0 )
      goto LABEL_41;
    LODWORD(v37) = 48;
    *((_QWORD *)&v37 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      DWORD2(v38) = 320;
    else
      DWORD2(v38) = 64;
    v25 = &DestinationString;
  }
  *(_QWORD *)&v38 = v25;
  v39 = 0LL;
  if ( v23 )
  {
    appended = Wow64NtOpenKey(v35, v17, &v37, a6 & 0x1C, v23);
  }
  else
  {
    *(_OWORD *)&v54.Length = v37;
    *(_OWORD *)&v54.ObjectName = v38;
    *(_OWORD *)&v54.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v17,
                 (unsigned int)&v54,
                 (unsigned int)&KeySetInformation,
                 (unsigned int)&v56,
                 (__int64)v32,
                 (__int64)&v47);
    if ( appended < 0 )
      goto LABEL_38;
    v26 = NtOpenKeyEx(&v44, v17, &v54, a6 & 0x1C);
    if ( v47 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
    if ( v26 < 0 )
      goto LABEL_37;
    if ( !v32[0]
      || !KeySetInformation
      || (KeySetInformation &= 0xF01u,
          appended = NtSetInformationKey(v44, KeySetHandleTagsInformation, &KeySetInformation, 4u),
          appended >= 0) )
    {
      *v35 = v44;
LABEL_37:
      appended = v26;
      goto LABEL_38;
    }
    NtClose(v44);
  }
LABEL_38:
  if ( appended >= 0 )
    goto LABEL_39;
LABEL_41:
  if ( Heap != (WCHAR *)v57 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
