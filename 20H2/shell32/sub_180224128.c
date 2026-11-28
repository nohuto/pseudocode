/*
 * XREFs of sub_180224128 @ 0x180224128
 * Callers:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 *     sub_180226820 @ 0x180226820 (sub_180226820.c)
 *     sub_18022A370 @ 0x18022A370 (sub_18022A370.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 *     sub_1803DAD90 @ 0x1803DAD90 (sub_1803DAD90.c)
 *     sub_1803E1D50 @ 0x1803E1D50 (sub_1803E1D50.c)
 *     sub_1803E405C @ 0x1803E405C (sub_1803E405C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180224128(__int64 a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = 0LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    if ( v4 > 0xFFFFFFFF )
      return 2147942934LL;
    v3 = (unsigned int)v4;
  }
  else
  {
    v2 = &pszStart;
  }
  return sub_1802277F0(a1, v2, v3);
}
