/*
 * XREFs of sub_18050E3F4 @ 0x18050E3F4
 * Callers:
 *     sub_180021B20 @ 0x180021B20 (sub_180021B20.c)
 *     sub_1803069F0 @ 0x1803069F0 (sub_1803069F0.c)
 *     sub_18041EAB0 @ 0x18041EAB0 (sub_18041EAB0.c)
 *     sub_1804698A0 @ 0x1804698A0 (sub_1804698A0.c)
 *     sub_18057CE90 @ 0x18057CE90 (sub_18057CE90.c)
 * Callees:
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 */

__int64 __fastcall sub_18050E3F4(__int64 a1, __int64 a2, DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **v5; // rdi
  __int64 v6; // r9
  int v7; // ebx
  DirectUI::DUIXmlParser *v8; // rcx
  DirectUI::DUIXmlParser *v9; // rdx
  DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (DirectUI::DUIXmlParser **)sub_180025880(a1);
  if ( v5 )
  {
    v7 = sub_1800B67C0(
           (HINSTANCE)&_ImageBase,
           *(_DWORD *)(a1 + 20),
           *(unsigned int *)(a1 + 8),
           v6,
           *(HWND *)(a1 + 64),
           (DirectUI::DUIXmlParser *)&v11);
    if ( v7 >= 0 )
    {
      v8 = *v5;
      v9 = v11;
      *v5 = v11;
      if ( v8 )
      {
        DirectUI::DUIXmlParser::Destroy(v8);
        v9 = v11;
      }
      *a3 = v9;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
