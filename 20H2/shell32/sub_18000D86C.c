/*
 * XREFs of sub_18000D86C @ 0x18000D86C
 * Callers:
 *     sub_18000D408 @ 0x18000D408 (sub_18000D408.c)
 *     sub_180426B20 @ 0x180426B20 (sub_180426B20.c)
 * Callees:
 *     sub_18000D73C @ 0x18000D73C (sub_18000D73C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 */

__int64 __fastcall sub_18000D86C(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Button **a3)
{
  int Element; // ebx
  int v5; // r9d
  struct DirectUI::Element *v6; // rsi
  int v7; // ecx
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  DirectUI::DUIXmlParser *v11; // [rsp+58h] [rbp+20h] BYREF

  Element = sub_18000D73C(a1, a2, a3);
  if ( Element < 0 )
  {
    v9 = 81LL;
  }
  else
  {
    v6 = *a3;
    v7 = (int)hInstance;
    *a3 = 0LL;
    Element = sub_1800B67C0(v7, 68, 1, v5, 0LL, (__int64)&v11);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v11, L"SyncProviderRecycleBinLinks", v6, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v11);
      if ( Element >= 0 )
        return 0LL;
    }
    v9 = 83LL;
  }
  sub_18006CA9C(retaddr, v9, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)Element);
  return (unsigned int)Element;
}
