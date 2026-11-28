/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x180040520
 * Callers:
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x180022580 (DefaultSortVersion.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 * Callees:
 *     QueryRegValue @ 0x18003369C (QueryRegValue.c)
 *     NlsConvertStringToIntegerW @ 0x180040608 (NlsConvertStringToIntegerW.c)
 *     OpenSortingKey @ 0x1800406B0 (OpenSortingKey.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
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
