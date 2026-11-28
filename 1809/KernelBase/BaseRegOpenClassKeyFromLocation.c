/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x180027530
 * Callers:
 *     BaseRegOpenClassKey @ 0x180025DA4 (BaseRegOpenClassKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180025E90 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegMapClassRegistrationKey @ 0x180068778 (BaseRegMapClassRegistrationKey.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x180029320 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x180029450 (ConstructKernelKeyPath.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        _UNICODE_STRING *a3,
        int a4,
        char a5,
        char a6,
        _QWORD *a7,
        __int64 a8)
{
  HANDLE v10; // r10
  NTSTATUS appended; // edi
  _WORD *v12; // rax
  USHORT v13; // bx
  WCHAR *Heap; // r14
  int v15; // ebx
  unsigned int v16; // esi
  ACCESS_MASK v17; // esi
  __int64 v18; // rbx
  __int64 v19; // rcx
  _WORD *v20; // rdx
  int v21; // r8d
  __int64 v22; // r9
  _UNICODE_STRING *p_DestinationString; // rax
  NTSTATUS v24; // ebx
  _UNICODE_STRING *v25; // rax
  __int64 v27; // r8
  _WORD *v28; // r9
  bool v29; // zf
  char v30[4]; // [rsp+30h] [rbp-D0h] BYREF
  int KeySetInformation; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v32; // [rsp+38h] [rbp-C8h]
  __int128 v33; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B0h]
  __int128 v35; // [rsp+60h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  int KeyInformation; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  ULONG ResultLength; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING Source; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING v46; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING SourceString; // [rsp+E8h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-8h] BYREF
  char v49; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v50[528]; // [rsp+140h] [rbp+40h] BYREF

  v32 = a7;
  v10 = a2;
  appended = -1073741772;
  v42 = a8;
  v12 = *(_WORD **)(a1 + 16);
  v41 = a3;
  KeyHandle = a2;
  v13 = *v12 + 362;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v50;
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
  v18 = 0LL;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v33 + 1) = KeyHandle;
      LODWORD(v33) = 48;
      if ( (a6 & 8) != 0 )
        DWORD2(v34) = 320;
      else
        DWORD2(v34) = 64;
      p_DestinationString = v41;
    }
    else
    {
      v19 = *(unsigned __int16 *)(a1 + 4);
      v20 = *(_WORD **)(a1 + 16);
      if ( v20[v19 + 2] )
      {
        v21 = 1;
        v22 = 1LL;
      }
      else
      {
        v21 = 0;
        v22 = 0LL;
      }
      Source.Buffer = &v20[v19 - v22 + 2];
      Source.Length = *v20 + 2 * ((v21 != 0) - (_WORD)v19);
      appended = RtlFormatCurrentUserKeyPath(&KeyPath);
      if ( appended >= 0 )
      {
        RtlCopyUnicodeString(&DestinationString, &KeyPath);
        RtlFreeUnicodeString(&KeyPath);
        appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      }
      if ( appended < 0 )
        goto LABEL_37;
      appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
      if ( appended < 0 )
        goto LABEL_37;
      LODWORD(v33) = 48;
      *((_QWORD *)&v33 + 1) = 0LL;
      if ( (a6 & 8) != 0 )
        DWORD2(v34) = 320;
      else
        DWORD2(v34) = 64;
      p_DestinationString = &DestinationString;
    }
    *(_QWORD *)&v34 = p_DestinationString;
    v35 = 0LL;
    if ( !v42 )
    {
      *(_OWORD *)&ObjectAttributes.Length = v33;
      *(_OWORD *)&ObjectAttributes.ObjectName = v34;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      appended = ConstructKernelKeyPath(
                   v17,
                   (unsigned int)&ObjectAttributes,
                   (unsigned int)&KeySetInformation,
                   (unsigned int)&v49,
                   (__int64)v30,
                   (__int64)&P);
      if ( appended < 0 )
        goto LABEL_26;
      v24 = NtOpenKeyEx(&Handle, v17, &ObjectAttributes, a6 & 0x1C);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v24 >= 0 )
      {
        if ( v30[0] )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            appended = NtSetInformationKey(Handle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( appended < 0 )
            {
              NtClose(Handle);
              goto LABEL_25;
            }
          }
        }
        *v32 = Handle;
      }
      appended = v24;
LABEL_25:
      v18 = 0LL;
      goto LABEL_26;
    }
    appended = Wow64NtOpenKey(v32, v17, &v33, a6 & 0x1C, v42);
  }
LABEL_26:
  if ( (a5 & 1) != 0 )
  {
    if ( appended < 0 )
    {
      if ( (*(_BYTE *)a1 & 2) != 0 )
      {
        *((_QWORD *)&v33 + 1) = KeyHandle;
        LODWORD(v33) = 48;
        if ( (a6 & 8) != 0 )
          DWORD2(v34) = 320;
        else
          DWORD2(v34) = 64;
        v25 = v41;
      }
      else
      {
        RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
        v27 = *(unsigned __int16 *)(a1 + 4);
        v28 = *(_WORD **)(a1 + 16);
        v29 = v28[v27 + 2] == 0;
        v46.Buffer = &v28[v27 - (v28[v27 + 2] != 0) + 2];
        v46.Length = *v28 + 2 * (!v29 - (_WORD)v27);
        RtlCopyUnicodeString(&DestinationString, &SourceString);
        appended = RtlAppendUnicodeStringToString(&DestinationString, &v46);
        if ( appended < 0 )
          goto LABEL_37;
        LODWORD(v33) = 48;
        *((_QWORD *)&v33 + 1) = 0LL;
        if ( (a6 & 8) != 0 )
          DWORD2(v34) = 320;
        else
          DWORD2(v34) = 64;
        v25 = &DestinationString;
      }
      *(_QWORD *)&v34 = v25;
      if ( v42 )
        v18 = v42;
      v35 = 0LL;
      appended = Wow64NtOpenKey(v32, v17, &v33, a6 & 0x1C, v18);
      if ( appended < 0 )
        goto LABEL_37;
    }
  }
  else if ( appended < 0 )
  {
    goto LABEL_37;
  }
  *v32 |= 2uLL;
LABEL_37:
  if ( Heap != (WCHAR *)v50 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
