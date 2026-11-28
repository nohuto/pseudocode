/*
 * XREFs of sub_180446C60 @ 0x180446C60
 * Callers:
 *     sub_18044A098 @ 0x18044A098 (sub_18044A098.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804479FC @ 0x1804479FC (sub_1804479FC.c)
 *     sub_18044A2CC @ 0x18044A2CC (sub_18044A2CC.c)
 *     sub_18044B2D8 @ 0x18044B2D8 (sub_18044B2D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180446C60(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v7; // [rsp+28h] [rbp-20h] BYREF

  sub_1804479FC();
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 8) != 0 && (*(_BYTE *)(a1 + 124) & 8) != 0 )
  {
    v7 = 0LL;
    v3 = sub_18044A2CC(v2, *(_QWORD *)(a1 + 104), &v7, v6);
    if ( v3 >= 0 )
      v3 = sub_18044B2D8(v4, *(_QWORD *)(a1 + 112), v7);
    sub_1800C2228(v7);
  }
  return (unsigned int)v3;
}
