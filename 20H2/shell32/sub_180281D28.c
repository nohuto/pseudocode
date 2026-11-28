/*
 * XREFs of sub_180281D28 @ 0x180281D28
 * Callers:
 *     sub_180281DBC @ 0x180281DBC (sub_180281DBC.c)
 *     sub_180283430 @ 0x180283430 (sub_180283430.c)
 *     sub_1803F621C @ 0x1803F621C (sub_1803F621C.c)
 * Callees:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180281D28(_QWORD *a1, __int128 *a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &pvar);
  if ( v4 < 0 )
    *a3 = 0LL;
  else
    v4 = sub_18001D744(&pvar.vt, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
