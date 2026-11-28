/*
 * XREFs of sub_18040CC70 @ 0x18040CC70
 * Callers:
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 *     sub_18040CC50 @ 0x18040CC50 (sub_18040CC50.c)
 * Callees:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_18010047C @ 0x18010047C (sub_18010047C.c)
 *     sub_18010053C @ 0x18010053C (sub_18010053C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040EB34 @ 0x18040EB34 (sub_18040EB34.c)
 */

__int64 __fastcall sub_18040CC70(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  DirectUI::DUIXmlParser *v6; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v7; // [rsp+38h] [rbp-20h] BYREF

  if ( (int)sub_1800B67C0(hInstance, 8u, 1LL, a4, 0LL, (DirectUI::DUIXmlParser *)&v6) >= 0 )
  {
    if ( (int)sub_18010047C((__int64)a1) >= 0 )
    {
      if ( !*((_DWORD *)a1 + 92) )
        sub_18040EB34(a1, *((unsigned int *)a1 + 71), *((unsigned int *)a1 + 70), v6);
      if ( *((_DWORD *)a1 + 66) == 1 )
      {
        v7 = 0LL;
        if ( (int)DirectUI::DUIXmlParser::CreateElement(v6, L"PreviewForceLoadMetadataContainer", 0LL, a1, 0LL, &v7) >= 0 )
          DirectUI::Element::Add(a1, v7);
      }
    }
    DirectUI::DUIXmlParser::Destroy(v6);
  }
  return sub_18010053C((__int64)a1);
}
