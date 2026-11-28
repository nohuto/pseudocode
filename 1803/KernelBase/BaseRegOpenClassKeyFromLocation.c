/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18002F060
 * Callers:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     BaseRegMapClassRegistrationKey @ 0x180058264 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegOpenClassKey @ 0x1800ECE34 (BaseRegOpenClassKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002DE84 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x180031860 (ConstructKernelKeyPath.c)
 *     BaseRegConstructUserClassPrefix @ 0x180032DF8 (BaseRegConstructUserClassPrefix.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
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
  WCHAR *Heap; // r14
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  HANDLE v18; // rbx
  __int64 v19; // r8
  _WORD *v20; // rdx
  BOOL v21; // r9d
  _UNICODE_STRING *p_Destination; // rax
  NTSTATUS v23; // ebx
  __int64 v24; // rdx
  _WORD *v25; // r9
  BOOL v26; // r8d
  _UNICODE_STRING *v27; // rax
  char v29[4]; // [rsp+30h] [rbp-D0h] BYREF
  int KeySetInformation; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE *v31; // [rsp+38h] [rbp-C8h]
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B0h]
  __int128 v34; // [rsp+60h] [rbp-A0h]
  int KeyInformation; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING *v40; // [rsp+A0h] [rbp-60h]
  HANDLE v41; // [rsp+A8h] [rbp-58h]
  ULONG ResultLength; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v44; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  char v47; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v48[528]; // [rsp+130h] [rbp+30h] BYREF

  v31 = a7;
  v10 = a2;
  appended = -1073741772;
  v41 = a8;
  v12 = *(_WORD **)(a1 + 16);
  v40 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v48;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v10 = KeyHandle;
  }
  Destination.MaximumLength = v13;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  Destination.Buffer = Heap;
  if ( g_Win64Registry && !v15 && NtQueryKey(v10, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
    v15 = KeyInformation & 0x300;
  v17 = v15 | v16;
  v18 = 0LL;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v32 + 1) = KeyHandle;
      LODWORD(v32) = 48;
      if ( (a6 & 8) != 0 )
        DWORD2(v33) = 320;
      else
        DWORD2(v33) = 64;
      p_Destination = v40;
    }
    else
    {
      v19 = *(unsigned __int16 *)(a1 + 4);
      v20 = *(_WORD **)(a1 + 16);
      v21 = v20[v19 + 2] != 0;
      Source.Buffer = &v20[(int)v19 - v21 + 2];
      Source.Length = *v20 + 2 * (v21 - v19);
      appended = BaseRegConstructUserClassPrefix(a1, &Destination);
      if ( appended >= 0 )
        appended = RtlAppendUnicodeStringToString(&Destination, &Source);
      if ( appended < 0 )
        goto LABEL_35;
      LODWORD(v32) = 48;
      *((_QWORD *)&v32 + 1) = 0LL;
      if ( (a6 & 8) != 0 )
        DWORD2(v33) = 320;
      else
        DWORD2(v33) = 64;
      p_Destination = &Destination;
    }
    *(_QWORD *)&v33 = p_Destination;
    v34 = 0LL;
    if ( !v41 )
    {
      *(_OWORD *)&ObjectAttributes.Length = v32;
      *(_OWORD *)&ObjectAttributes.ObjectName = v33;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = ConstructKernelKeyPath(
                   v17,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v47,
                   (__int64)v29,
                   (__int64)&P);
      if ( appended < 0 )
        goto LABEL_23;
      v23 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v23 >= 0 )
      {
        if ( v29[0] )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( appended < 0 )
            {
              NtClose(Handle);
              goto LABEL_22;
            }
          }
        }
        *v31 = Handle;
      }
      appended = v23;
LABEL_22:
      v18 = 0LL;
      goto LABEL_23;
    }
    appended = Wow64NtOpenKey(v31, v17, &v32, a6 & 0x1C, v41);
  }
LABEL_23:
  if ( (a5 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_35;
    goto LABEL_33;
  }
  if ( appended >= 0 )
  {
LABEL_33:
    *v31 = (HANDLE)((unsigned __int64)*v31 | 2);
    goto LABEL_35;
  }
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v32 + 1) = KeyHandle;
    LODWORD(v32) = 48;
    if ( (a6 & 8) != 0 )
      DWORD2(v33) = 320;
    else
      DWORD2(v33) = 64;
    v27 = v40;
LABEL_30:
    *(_QWORD *)&v33 = v27;
    if ( v41 )
      v18 = v41;
    v34 = 0LL;
    appended = Wow64NtOpenKey(v31, v17, &v32, a6 & 0x1C, v18);
    if ( appended < 0 )
      goto LABEL_35;
    goto LABEL_33;
  }
  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  v24 = *(unsigned __int16 *)(a1 + 4);
  v25 = *(_WORD **)(a1 + 16);
  v26 = v25[v24 + 2] != 0;
  v44.Buffer = &v25[*(unsigned __int16 *)(a1 + 4) - v26 + 2];
  v44.Length = *v25 + 2 * (v26 - v24);
  RtlCopyUnicodeString(&Destination, &DestinationString);
  appended = RtlAppendUnicodeStringToString(&Destination, &v44);
  if ( appended >= 0 )
  {
    LODWORD(v32) = 48;
    *((_QWORD *)&v32 + 1) = 0LL;
    if ( (a6 & 8) != 0 )
      DWORD2(v33) = 320;
    else
      DWORD2(v33) = 64;
    v27 = &Destination;
    goto LABEL_30;
  }
LABEL_35:
  if ( Heap != (WCHAR *)v48 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
