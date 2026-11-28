/*
 * XREFs of sub_18057C238 @ 0x18057C238
 * Callers:
 *     sub_18057C300 @ 0x18057C300 (sub_18057C300.c)
 *     sub_18057CA8C @ 0x18057CA8C (sub_18057CA8C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18012D4EC @ 0x18012D4EC (sub_18012D4EC.c)
 *     sub_18050E02C @ 0x18050E02C (sub_18050E02C.c)
 *     sub_18057C138 @ 0x18057C138 (sub_18057C138.c)
 */

__int64 __fastcall sub_18057C238(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int8 v7; // al
  DirectUI::DUIXmlParser *v8; // rcx
  struct DirectUI::Element *v9; // r9
  int v10; // ebx
  int v11; // edx
  int v12; // [rsp+28h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = sub_18057C138(a1, a2, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 22, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v4);
    return v5;
  }
  v7 = sub_18012D4EC(dword_1806D8FB0);
  v9 = *a3;
  if ( v7 )
  {
    v10 = sub_18050E02C(v8, 0x43u, L"BannerKFM", v9, 0LL, v12, a3);
    if ( v10 < 0 )
    {
      v11 = 27;
LABEL_6:
      sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\banners\\bannerkfm.cpp", v10);
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = sub_18050E02C(v8, 0x43u, L"BannerKFM_Before_KIR_37098968", v9, 0LL, v12, a3);
    if ( v10 < 0 )
    {
      v11 = 33;
      goto LABEL_6;
    }
  }
  return 0LL;
}
