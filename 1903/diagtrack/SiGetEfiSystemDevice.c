/*
 * XREFs of SiGetEfiSystemDevice @ 0x180288084
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x180286E40 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     SiGetDriveLayoutInformation @ 0x18028756C (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x180287A60 (SiIssueSynchronousIoctl.c)
 *     RtlStringCbPrintfW @ 0x180287E54 (RtlStringCbPrintfW.c)
 *     SiDisambiguateSystemDevice @ 0x180287FAC (SiDisambiguateSystemDevice.c)
 *     SiGetEspFromFirmware @ 0x18028848C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x180288880 (SiIsValidDiskDevice.c)
 */

__int64 __fastcall SiGetEfiSystemDevice(__int64 a1, __int64 a2, wchar_t **a3)
{
  wchar_t **v3; // rsi
  unsigned int v4; // r15d
  wchar_t *v5; // r13
  int v6; // r12d
  wchar_t *Heap; // rdi
  __int64 v8; // r8
  ULONG v9; // r9d
  NTSTATUS EspFromFirmware; // ebx
  ULONG v11; // r14d
  SIZE_T i; // r8
  NTSTATUS v13; // eax
  wchar_t **v14; // rbx
  bool v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  BOOLEAN RestartScan[8]; // [rsp+28h] [rbp-99h]
  int v24; // [rsp+48h] [rbp-79h] BYREF
  PVOID P; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-69h] BYREF
  ULONG Context; // [rsp+5Ch] [rbp-65h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-61h] BYREF
  wchar_t **v29; // [rsp+68h] [rbp-59h]
  wchar_t **v30; // [rsp+70h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-39h] BYREF
  int v33; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v34; // [rsp+BCh] [rbp-5h]
  _BYTE v35[24]; // [rsp+C8h] [rbp+7h] BYREF
  char v36; // [rsp+E0h] [rbp+1Fh]

  v30 = a3;
  FileHandle = 0LL;
  v3 = 0LL;
  P = 0LL;
  v4 = 0;
  v26 = 0;
  v5 = 0LL;
  v24 = 0;
  v6 = 0;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6AuLL);
  if ( !Heap )
  {
    EspFromFirmware = -1073741801;
    goto LABEL_53;
  }
  if ( (int)SiDisambiguateSystemDevice(&v26, &v24, v8, v9) >= 0 )
    goto LABEL_45;
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  EspFromFirmware = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  if ( EspFromFirmware < 0 )
    goto LABEL_47;
  v11 = 4096;
  for ( i = 4096LL; ; i = v11 )
  {
    v29 = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    v3 = v29;
    if ( !v29 )
    {
      EspFromFirmware = -1073741801;
      goto LABEL_47;
    }
    Context = 0;
    v13 = NtQueryDirectoryObject(FileHandle, v29, v11, 0, 1u, &Context, 0LL);
    EspFromFirmware = v13;
    if ( v13 != 261 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    v11 += 4096;
  }
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147483622 )
    goto LABEL_41;
  if ( !*(_WORD *)v3 )
  {
LABEL_44:
    EspFromFirmware = -1073740718;
    goto LABEL_47;
  }
  v14 = v3 + 1;
  do
  {
    if ( !(unsigned __int8)SiIsValidDiskDevice(*v14, v14[2]) )
      goto LABEL_34;
    RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", *v14, 0LL);
    v34 = 0LL;
    memset_0(v35, 0, 0x20uLL);
    v33 = 1;
    v15 = 0;
    if ( (int)SiIssueSynchronousIoctl((const WCHAR *)Heap, v16, &v33, v17, v35, 0x20u) >= 0 )
    {
      if ( v36 == 15 )
        goto LABEL_34;
      v15 = v36 == 16;
    }
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( (int)SiGetDriveLayoutInformation((const WCHAR *)Heap, &P) >= 0 && *(_DWORD *)P == 1 && *((_DWORD *)P + 1) )
    {
      v18 = *((unsigned int *)P + 1);
      v19 = (char *)P + 72;
      do
      {
        v20 = *((_QWORD *)v19 + 1) - *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1;
        if ( !v20 )
          v20 = *((_QWORD *)v19 + 2) - *(_QWORD *)PARTITION_SYSTEM_GUID.Data4;
        if ( !v20 )
        {
          if ( !v4 || !v6 && v15 )
          {
            v5 = *v14;
            v24 = *(_DWORD *)v19;
          }
          ++v4;
          if ( v15 )
            ++v6;
        }
        v19 += 144;
        --v18;
      }
      while ( v18 );
    }
LABEL_34:
    v14 += 4;
  }
  while ( *((_WORD *)v14 - 4) );
  v3 = v29;
  if ( !v4 )
    goto LABEL_44;
  if ( v4 <= 1 || v6 == 1 )
  {
    EspFromFirmware = 0;
LABEL_41:
    if ( EspFromFirmware >= 0 )
    {
      if ( v5 )
      {
        *(_DWORD *)RestartScan = v24;
        v21 = RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", v5, *(_QWORD *)RestartScan);
        goto LABEL_46;
      }
LABEL_45:
      *(_DWORD *)RestartScan = v24;
      v21 = RtlStringCbPrintfW(Heap, 0x6AuLL, L"\\Device\\Harddisk%lu\\Partition%lu", v26, *(_QWORD *)RestartScan);
LABEL_46:
      EspFromFirmware = v21;
      if ( v21 >= 0 )
        goto LABEL_48;
    }
LABEL_47:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_49;
  }
  EspFromFirmware = SiGetEspFromFirmware(Heap);
  if ( EspFromFirmware < 0 )
  {
    EspFromFirmware = -1073740719;
    goto LABEL_47;
  }
LABEL_48:
  *v30 = Heap;
LABEL_49:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
LABEL_53:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)EspFromFirmware;
}
