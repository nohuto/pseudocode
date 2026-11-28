/*
 * XREFs of USBPORT_MakeRootHubPdoName @ 0x1C001D894
 * Callers:
 *     USBPORT_CreateRootHubPdo @ 0x1C001D370 (USBPORT_CreateRootHubPdo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_MakeRootHubPdoName(__int64 a1, _UNICODE_STRING *a2, ULONG a3)
{
  char v5; // si
  WCHAR *PoolWithTag; // rax
  WCHAR *v7; // rbx
  __int128 v8; // xmm1
  NTSTATUS appended; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-98h]
  __int128 v13; // [rsp+40h] [rbp-88h]
  WCHAR SourceString[32]; // [rsp+50h] [rbp-78h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  v12 = *(_OWORD *)L"\\Device\\USBPDO-";
  DestinationString.Buffer = 0LL;
  v13 = *(_OWORD *)L"USBPDO-";
  memset(SourceString, 0, sizeof(SourceString));
  v5 = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, 0x60uLL, 0x70627375u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x60uLL);
    v8 = v13;
    *(_OWORD *)v7 = v12;
    *((_OWORD *)v7 + 1) = v8;
    RtlInitUnicodeString(a2, v7);
    a2->MaximumLength = 96;
    v5 = 1;
    RtlInitUnicodeString(&DestinationString, SourceString);
    DestinationString.MaximumLength = 64;
    appended = RtlIntegerToUnicodeString(a3, 0xAu, &DestinationString);
    if ( appended < 0 )
    {
LABEL_8:
      RtlFreeUnicodeString(a2);
      return (unsigned int)appended;
    }
    appended = RtlAppendUnicodeStringToString(a2, &DestinationString);
  }
  else
  {
    appended = -1073741670;
  }
  if ( appended < 0 && v5 )
    goto LABEL_8;
  return (unsigned int)appended;
}
