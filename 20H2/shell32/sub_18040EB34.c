/*
 * XREFs of sub_18040EB34 @ 0x18040EB34
 * Callers:
 *     sub_18040C728 @ 0x18040C728 (sub_18040C728.c)
 *     sub_18040CC70 @ 0x18040CC70 (sub_18040CC70.c)
 *     sub_18040F2C0 @ 0x18040F2C0 (sub_18040F2C0.c)
 *     sub_18040FF70 @ 0x18040FF70 (sub_18040FF70.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18040EB34(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        DirectUI::DUIXmlParser *a4)
{
  int v7; // ebx
  UINT v8; // ebx
  unsigned __int16 v9; // ax
  __int64 v10; // rcx
  DirectUI::Element *Descendent; // rdi
  __int64 v13; // rcx
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v15[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v16[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v17[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v18[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v14 = 0LL;
  v7 = DirectUI::DUIXmlParser::CreateElement(a4, L"PreviewItemCountTitle", 0LL, a1, 0LL, &v14);
  if ( v7 >= 0 )
  {
    if ( a3 )
      v8 = 38195 - (a2 != 1);
    else
      v8 = 38193 - (a2 != 1);
    v9 = StrToID(L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v14, v9);
    if ( !Descendent )
    {
      v7 = -2147467259;
LABEL_7:
      DirectUI::Element::Destroy(v14, 1);
      return (unsigned int)v7;
    }
    v7 = sub_1800C6D7C(v10, v8, v17);
    if ( v7 < 0 )
      goto LABEL_7;
    if ( !a3 )
      a3 = a2;
    sub_180021464(a3, v16, 0x40u);
    v7 = sub_180056860((char *)v18, 128LL, (const char *)v17, v16);
    if ( v7 < 0 )
      goto LABEL_7;
    v7 = DirectUI::Element::SetContentString(Descendent, v18);
    if ( v7 < 0 )
      goto LABEL_7;
    if ( (int)DirectUI::Element::SetAccValue(Descendent, v18) >= 0 )
    {
      memset(v15, 0, sizeof(v15));
      if ( (int)sub_1800C6D7C(v13, 0x9534u, v15) >= 0 && (int)DirectUI::Element::SetAccName(Descendent, v15) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64) >= 0 )
          DirectUI::Element::SetAccessible(Descendent, 1);
      }
    }
    DirectUI::Element::Add(a1, v14);
  }
  return (unsigned int)v7;
}
