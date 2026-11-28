/*
 * XREFs of sub_180425280 @ 0x180425280
 * Callers:
 *     sub_180424DB8 @ 0x180424DB8 (sub_180424DB8.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180424E14 @ 0x180424E14 (sub_180424E14.c)
 *     sub_1804259BC @ 0x1804259BC (sub_1804259BC.c)
 *     sub_180425AEC @ 0x180425AEC (sub_180425AEC.c)
 *     sub_1804FABB0 @ 0x1804FABB0 (sub_1804FABB0.c)
 *     sub_18051F714 @ 0x18051F714 (sub_18051F714.c)
 */

__int64 __fastcall sub_180425280(char *lpTlsValue)
{
  __int64 v2; // rdx
  int Element; // esi
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  bool v22; // zf
  HWND v23; // rcx
  LPARAM v25; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-18h] BYREF

  Element = DirectUI::HWNDElement::Initialize(
              (DirectUI::HWNDElement *)lpTlsValue,
              *((HWND *)lpTlsValue + 81),
              1,
              0,
              0LL,
              &v28);
  if ( Element >= 0 )
  {
    Element = sub_18051F714(*((_QWORD *)lpTlsValue + 73), v2, &lParam);
    if ( Element >= 0 )
    {
      SendMessageW(*((HWND *)lpTlsValue + 81), 0x80u, 0LL, lParam);
      Element = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)lpTlsValue + 73) + 40LL))(
                  *((_QWORD *)lpTlsValue + 73),
                  0LL,
                  &pv);
      if ( Element >= 0 )
      {
        Element = sub_18001BEA0((__int64)hInstance, 38309LL, (__int64)&v25, pv);
        if ( Element >= 0 )
        {
          SendMessageW(*((HWND *)lpTlsValue + 81), 0xCu, 0LL, v25);
          LocalFree((HLOCAL)v25);
        }
        CoTaskMemFree(pv);
        if ( Element >= 0 )
        {
          Element = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v25, 0LL, 0LL, 0LL, 0LL);
          if ( Element >= 0 )
          {
            Element = DirectUI::DUIXmlParser::SetXMLFromResource(
                        (DirectUI::DUIXmlParser *)v25,
                        0x3Du,
                        hInstance,
                        (HINSTANCE)&_ImageBase);
            if ( Element >= 0 )
            {
              pv = 0LL;
              Element = DirectUI::DUIXmlParser::CreateElement(
                          (DirectUI::DUIXmlParser *)v25,
                          L"main",
                          (struct DirectUI::Element *)lpTlsValue,
                          0LL,
                          0LL,
                          (struct DirectUI::Element **)&pv);
              if ( Element >= 0 )
              {
                v4 = (DirectUI::Element *)pv;
                *((_QWORD *)lpTlsValue + 82) = pv;
                v5 = StrToID(L"btnAddLocation");
                Descendent = DirectUI::Element::FindDescendent(v4, v5);
                v7 = (DirectUI::Element *)*((_QWORD *)lpTlsValue + 82);
                *((_QWORD *)lpTlsValue + 83) = Descendent;
                v8 = StrToID(L"btnRemoveLocation");
                v9 = DirectUI::Element::FindDescendent(v7, v8);
                v10 = (DirectUI::Element *)*((_QWORD *)lpTlsValue + 82);
                *((_QWORD *)lpTlsValue + 84) = v9;
                v11 = StrToID(L"lnkHelp");
                v12 = DirectUI::Element::FindDescendent(v10, v11);
                v13 = (DirectUI::Element *)*((_QWORD *)lpTlsValue + 82);
                *((_QWORD *)lpTlsValue + 85) = v12;
                v14 = StrToID(L"btnOK");
                v15 = DirectUI::Element::FindDescendent(v13, v14);
                v16 = (DirectUI::Element *)*((_QWORD *)lpTlsValue + 82);
                *((_QWORD *)lpTlsValue + 86) = v15;
                v17 = StrToID(L"btnCancel");
                v18 = DirectUI::Element::FindDescendent(v16, v17);
                v19 = (DirectUI::Element *)*((_QWORD *)lpTlsValue + 82);
                *((_QWORD *)lpTlsValue + 87) = v18;
                v20 = StrToID(L"Browser_LocationsArea");
                v21 = DirectUI::Element::FindDescendent(v19, v20);
                v22 = *((_DWORD *)lpTlsValue + 75) == 0;
                *((_QWORD *)lpTlsValue + 90) = v21;
                if ( !v22 )
                {
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)lpTlsValue + 83), 0);
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)lpTlsValue + 84), 0);
                }
                if ( *((_QWORD *)lpTlsValue + 92) )
                  Element = sub_180425AEC(*((_QWORD *)lpTlsValue + 82), L"txtTitle");
                if ( Element >= 0 )
                {
                  if ( *((_QWORD *)lpTlsValue + 93) )
                    Element = sub_180425AEC(*((_QWORD *)lpTlsValue + 82), L"txtInstruction");
                  if ( Element >= 0 )
                  {
                    Element = sub_180424E14(
                                *((_QWORD *)lpTlsValue + 90),
                                (__int64)&stru_180612168,
                                (_QWORD *)lpTlsValue + 74);
                    if ( Element >= 0 )
                      Element = sub_1804FABB0(lpTlsValue + 256);
                    if ( Element >= 0 )
                    {
                      sub_1804259BC(lpTlsValue);
                      DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)lpTlsValue + 82), 1);
                      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)lpTlsValue + 82), 1);
                      DirectUI::Element::SetVisible(*((DirectUI::Element **)lpTlsValue + 82), 1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)lpTlsValue + 83), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)lpTlsValue + 84), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)lpTlsValue + 85), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)lpTlsValue + 86), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)lpTlsValue + 87), -1);
                      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpTlsValue + 86) + 168LL))(*((_QWORD *)lpTlsValue
                                                                                                + 86));
                    }
                  }
                }
              }
            }
            DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v25);
          }
        }
      }
    }
    DirectUI::Element::EndDefer((DirectUI::Element *)lpTlsValue, v28);
  }
  v23 = (HWND)*((_QWORD *)lpTlsValue + 81);
  if ( Element < 0 )
    EndDialog(v23, 3LL);
  else
    ShowWindow(v23, 5);
  return 0LL;
}
