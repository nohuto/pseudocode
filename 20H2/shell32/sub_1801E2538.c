/*
 * XREFs of sub_1801E2538 @ 0x1801E2538
 * Callers:
 *     sub_1801EA4A0 @ 0x1801EA4A0 (sub_1801EA4A0.c)
 *     sub_180393518 @ 0x180393518 (sub_180393518.c)
 *     sub_1803973B8 @ 0x1803973B8 (sub_1803973B8.c)
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FCCF4 @ 0x1803FCCF4 (sub_1803FCCF4.c)
 *     sub_1803FE600 @ 0x1803FE600 (sub_1803FE600.c)
 *     sub_1804031B0 @ 0x1804031B0 (sub_1804031B0.c)
 *     sub_1804039A0 @ 0x1804039A0 (sub_1804039A0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180404D40 @ 0x180404D40 (sub_180404D40.c)
 *     sub_180404F48 @ 0x180404F48 (sub_180404F48.c)
 *     sub_1804051DC @ 0x1804051DC (sub_1804051DC.c)
 *     sub_18040536C @ 0x18040536C (sub_18040536C.c)
 *     sub_180405684 @ 0x180405684 (sub_180405684.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 *     sub_18041233C @ 0x18041233C (sub_18041233C.c)
 *     sub_18051D080 @ 0x18051D080 (sub_18051D080.c)
 *     sub_180558E7C @ 0x180558E7C (sub_180558E7C.c)
 *     sub_18056451C @ 0x18056451C (sub_18056451C.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F3980 @ 0x1801F3980 (sub_1801F3980.c)
 */

__int64 __fastcall sub_1801E2538(_QWORD *a1, __int128 *a2, _QWORD *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 && !(unsigned __int8)sub_1801F3980(&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
