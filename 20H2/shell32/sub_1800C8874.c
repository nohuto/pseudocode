/*
 * XREFs of sub_1800C8874 @ 0x1800C8874
 * Callers:
 *     sub_1800395EC @ 0x1800395EC (sub_1800395EC.c)
 *     sub_18003A010 @ 0x18003A010 (sub_18003A010.c)
 *     sub_180043B68 @ 0x180043B68 (sub_180043B68.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     sub_1800C3D78 @ 0x1800C3D78 (sub_1800C3D78.c)
 *     sub_1800C5B20 @ 0x1800C5B20 (sub_1800C5B20.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1800EE32C @ 0x1800EE32C (sub_1800EE32C.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 *     SHELL32_865 @ 0x18021A850 (SHELL32_865.c)
 *     sub_18028CC64 @ 0x18028CC64 (sub_18028CC64.c)
 *     sub_1802A45D4 @ 0x1802A45D4 (sub_1802A45D4.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 *     sub_180405A90 @ 0x180405A90 (sub_180405A90.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 *     sub_180414E1C @ 0x180414E1C (sub_180414E1C.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C8874(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = (unsigned int)(2 * v3 + 2);
  }
  else
  {
    v4 = 10LL;
  }
  v9 = 0;
  v8 = v4;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return sub_1800C9170(v4, a2, a3, 2LL, v6);
}
