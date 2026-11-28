/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x18004FE64
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 * Callees:
 *     QueryRegValue @ 0x18002E1F4 (QueryRegValue.c)
 *     NlsConvertStringToIntegerW @ 0x18004FF4C (NlsConvertStringToIntegerW.c)
 *     OpenSortingKey @ 0x18004FFF4 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)v7 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  v3 = hSortingKey;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)QueryRegValue(v3, 0LL, (void **)((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFE0uLL), 0x214u, 1, 0LL) )
    return 0LL;
  v4 = (_WORD *)(*(unsigned int *)(*(_QWORD *)v1 + 8LL) + *(_QWORD *)v1);
  if ( !*v4 )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 != 8 || !(unsigned int)NlsConvertStringToIntegerW(v4, 16LL, 8LL, a1 + 4) )
    return 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 4);
  return result;
}
