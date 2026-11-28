/*
 * XREFs of sub_18057C8A0 @ 0x18057C8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_18012D0C4 @ 0x18012D0C4 (sub_18012D0C4.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

__int64 __fastcall sub_18057C8A0(DirectUI::Element *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v4[2] = "BannerBackgroundAndTextInit";
  v5 = 150;
  sub_18009CE10(dword_1806DA808, 1u, 117);
  sub_180063BEC(&v2);
  result = sub_18012D0C4(&v7);
  if ( (int)result < 0 )
    result = (__int64)sub_1801DF924(result, (__int64)&v2, 0x9EA665u, (__int64)v4);
  if ( v2 )
  {
    result = v3;
    *(_DWORD *)(v2 + 16) = v3;
  }
  return result;
}
