/*
 * XREFs of NtfsInitializeCacheMap @ 0x1C0013B04
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsInitializeCacheMap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ecx
  __int64 v7; // rdx
  __int64 result; // rax

  CcInitializeCacheMapEx(a1, a2, a3, &qword_1C00870B0, a4, (*(_DWORD *)(a4 + 184) >> 17) & 1);
  v6 = 0;
  if ( NtfsDiskAccountingEnabled )
    v6 = 16;
  v7 = v6 | 0x10000000;
  result = *(_DWORD *)(a4 + 496) & 0x10000000;
  if ( (*(_DWORD *)(a4 + 496) & 0x10000000) == 0 )
    v7 = v6;
  if ( (_DWORD)v7 )
    return CcSetAdditionalCacheAttributesEx(a1, v7, 0x10000000LL);
  return result;
}
