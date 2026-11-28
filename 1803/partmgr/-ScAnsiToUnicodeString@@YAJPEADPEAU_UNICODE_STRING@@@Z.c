/*
 * XREFs of ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0025638
 * Callers:
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C000EF78 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C0008210 (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     ?Free@SC_ENV@@SAXPEAX@Z @ 0x1C000DA88 (-Free@SC_ENV@@SAXPEAX@Z.c)
 *     ?ScTrimString@@YAXPEAD@Z @ 0x1C0025710 (-ScTrimString@@YAXPEAD@Z.c)
 */

__int64 __fastcall ScAnsiToUnicodeString(char *SourceString, struct _UNICODE_STRING *a2)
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
  ScTrimString(SourceString);
  RtlInitAnsiString(&DestinationString, SourceString);
  if ( (_BYTE)NlsMbCodePageTag )
    v4 = RtlxAnsiStringToUnicodeSize(&DestinationString);
  else
    v4 = 2 * DestinationString.Length + 2;
  v10.MaximumLength = v4;
  v10.Buffer = (PWCH)SC_ENV::Allocate(v4);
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
        SC_ENV::Free(v6);
      v7 = v10;
      Buffer = 0LL;
      v10.Buffer = 0LL;
      *a2 = v7;
    }
    if ( Buffer )
      SC_ENV::Free(Buffer);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
