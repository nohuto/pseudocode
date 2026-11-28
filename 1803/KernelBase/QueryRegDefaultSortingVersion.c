/*
 * XREFs of QueryRegDefaultSortingVersion @ 0x180018C2C
 * Callers:
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180018D04 (NlsConvertStringToIntegerW.c)
 *     OpenSortingKey @ 0x180018DD0 (OpenSortingKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall QueryRegDefaultSortingVersion(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v8 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)OpenSortingKey() )
    return 0LL;
  v3 = hSortingKey;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)QueryRegValue(v3, 1, 0LL) )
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
  *(_DWORD *)(a1 + 8) = *v6;
  return result;
}
