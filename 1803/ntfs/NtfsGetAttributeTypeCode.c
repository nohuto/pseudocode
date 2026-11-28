/*
 * XREFs of NtfsGetAttributeTypeCode @ 0x1C010EA54
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C010E49C (NtfsParseNameForCreate.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetAttributeTypeCode(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  unsigned int v4; // esi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 4632);
  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    if ( *(_WORD *)v2 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v2);
      if ( FsRtlAreNamesEqual(&DestinationString, a2, 1u, *(PCWCH *)(a1 + 768)) )
        break;
    }
    ++v4;
    v2 += 160LL;
    if ( v4 >= 0x11 )
      return v3;
  }
  return *(unsigned int *)(v2 + 128);
}
