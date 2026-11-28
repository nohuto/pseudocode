/*
 * XREFs of sub_1802963B8 @ 0x1802963B8
 * Callers:
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 *     sub_180447F64 @ 0x180447F64 (sub_180447F64.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180297104 @ 0x180297104 (sub_180297104.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802963B8(_QWORD *a1, __int128 *a2, void *a3)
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
    memset(a3, 0, 0x250uLL);
  else
    v4 = sub_180297104(&pvar, a3);
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
