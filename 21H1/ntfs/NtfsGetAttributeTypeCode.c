/*
 * XREFs of NtfsGetAttributeTypeCode @ 0x1C014F2F0
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C014EDBC (NtfsParseNameForCreate.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetAttributeTypeCode(__int64 a1, const UNICODE_STRING *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  unsigned int v6; // ebp
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 4712);
  v3 = 0;
  v6 = 0;
  DestinationString = 0LL;
  if ( *(_DWORD *)(a1 + 4720) )
  {
    while ( 1 )
    {
      if ( *(_WORD *)v2 )
      {
        RtlInitUnicodeString(&DestinationString, (PCWSTR)v2);
        if ( FsRtlAreNamesEqual(&DestinationString, a2, 1u, *(PCWCH *)(a1 + 784)) )
          break;
      }
      ++v6;
      v2 += 160LL;
      if ( v6 >= *(_DWORD *)(a1 + 4720) )
        return v3;
    }
    return *(unsigned int *)(v2 + 128);
  }
  return v3;
}
