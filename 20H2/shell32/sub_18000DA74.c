/*
 * XREFs of sub_18000DA74 @ 0x18000DA74
 * Callers:
 *     sub_18000D670 @ 0x18000D670 (sub_18000D670.c)
 *     sub_18057AF00 @ 0x18057AF00 (sub_18057AF00.c)
 *     sub_18057CA8C @ 0x18057CA8C (sub_18057CA8C.c)
 * Callees:
 *     sub_18000D924 @ 0x18000D924 (sub_18000D924.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 */

__int64 __fastcall sub_18000DA74(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int Element; // ebx
  int v5; // r9d
  struct DirectUI::Element *v6; // rsi
  int v7; // ecx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = sub_18000D924(a1, a2, a3);
  if ( Element < 0 )
  {
    v9 = 73LL;
  }
  else
  {
    v6 = *a3;
    v7 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_1800B67C0(v7, 67, 1, v5, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"BannerV1", v6, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v9 = 75LL;
  }
  sub_18006CA9C(retaddr, v9, "shell\\shell32\\banners\\bannerv1.cpp", (unsigned int)Element);
  return (unsigned int)Element;
}
