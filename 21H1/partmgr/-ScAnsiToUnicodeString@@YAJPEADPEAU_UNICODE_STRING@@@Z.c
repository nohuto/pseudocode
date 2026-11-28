/*
 * XREFs of ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C00108C4
 * Callers:
 *     ?ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ @ 0x1C0011210 (-ExtractDeviceStrings@SC_DEVICE@@AEAAJXZ.c)
 * Callees:
 *     ?Allocate@SC_ENV@@SAPEAX_K@Z @ 0x1C000A02C (-Allocate@SC_ENV@@SAPEAX_K@Z.c)
 *     RtlAnsiStringToUnicodeString_0 @ 0x1C000B8CD (RtlAnsiStringToUnicodeString_0.c)
 *     RtlxAnsiStringToUnicodeSize_0 @ 0x1C000B8DF (RtlxAnsiStringToUnicodeSize_0.c)
 *     RtlInitAnsiString_0 @ 0x1C000B8F1 (RtlInitAnsiString_0.c)
 *     ?ScTrimString@@YAXPEAD@Z @ 0x1C001098C (-ScTrimString@@YAXPEAD@Z.c)
 */

__int64 __fastcall ScAnsiToUnicodeString(char *SourceString, struct _UNICODE_STRING *a2)
{
  ULONG v4; // eax
  NTSTATUS v5; // ebx
  PWCH v6; // rcx
  _UNICODE_STRING v7; // xmm0
  PWCH Buffer; // rcx
  _UNICODE_STRING v10; // [rsp+20h] [rbp-28h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&v10.Length = 0LL;
  ScTrimString(SourceString);
  RtlInitAnsiString_0(&DestinationString, SourceString);
  v4 = RtlxAnsiStringToUnicodeSize_0(&DestinationString);
  v10.MaximumLength = v4;
  v10.Buffer = (PWCH)SC_ENV::Allocate(v4);
  if ( v10.Buffer )
  {
    v5 = RtlAnsiStringToUnicodeString_0(&v10, &DestinationString, 0);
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
