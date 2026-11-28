/*
 * XREFs of NtfsInitializeCacheMapDeprecated @ 0x1C0032A6C
 * Callers:
 *     NtfsCachedRead @ 0x1C000BF94 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsInitializeCacheMapDeprecated(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-28h]

  v6 = 0;
  HIDWORD(v9) = (*(_DWORD *)(a4 + 184) & 0x20000) != 0;
  LODWORD(v9) = 1;
  CcInitializeCacheMapEx(a1, a2, a3, &qword_1C00961F0, a4, HIDWORD(v9), v9, 0);
  if ( NtfsDiskAccountingEnabled )
    v6 = 16;
  v7 = v6 | 0x10000000;
  result = *(_DWORD *)(a4 + 496) & 0x10000000;
  if ( (*(_DWORD *)(a4 + 496) & 0x10000000) == 0 )
    v7 = v6;
  if ( v7 )
    return CcSetAdditionalCacheAttributesEx(a1);
  return result;
}
