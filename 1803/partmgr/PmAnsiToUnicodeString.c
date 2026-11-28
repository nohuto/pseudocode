/*
 * XREFs of PmAnsiToUnicodeString @ 0x1C0020E80
 * Callers:
 *     PmExtractFirmwareRevision @ 0x1C0020D8C (PmExtractFirmwareRevision.c)
 *     PmExtractDeviceStrings @ 0x1C0020DCC (PmExtractDeviceStrings.c)
 * Callees:
 *     PmTrimString @ 0x1C0020F60 (PmTrimString.c)
 */

__int64 __fastcall PmAnsiToUnicodeString(CHAR *SourceString, _UNICODE_STRING *a2)
{
  ULONG v4; // eax
  NTSTATUS v5; // ebx
  PWCH v6; // rcx
  _UNICODE_STRING v7; // xmm0
  PWCH Buffer; // rcx
  _UNICODE_STRING v10; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v10.Length = 0LL;
  v10.Buffer = 0LL;
  PmTrimString(SourceString);
  RtlInitAnsiString(&DestinationString, SourceString);
  if ( (_BYTE)NlsMbCodePageTag )
    v4 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  else
    v4 = 2 * DestinationString.Length + 2;
  v10.MaximumLength = v4;
  v10.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x42496D50u);
  if ( v10.Buffer )
  {
    v5 = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
    if ( v5 < 0 )
    {
      Buffer = v10.Buffer;
    }
    else
    {
      v6 = a2->Buffer;
      if ( v6 )
        ExFreePoolWithTag(v6, 0);
      v7 = v10;
      Buffer = 0LL;
      v10.Buffer = 0LL;
      *a2 = v7;
    }
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
