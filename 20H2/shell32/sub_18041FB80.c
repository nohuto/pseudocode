/*
 * XREFs of sub_18041FB80 @ 0x18041FB80
 * Callers:
 *     sub_180421C70 @ 0x180421C70 (sub_180421C70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042118C @ 0x18042118C (sub_18042118C.c)
 */

__int64 __fastcall sub_18041FB80(__int64 a1)
{
  int v2; // ebx
  DirectUI::DUIXmlParser **v3; // rsi
  DirectUI::DUIXmlParser *v4; // rcx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  DirectUI::Element *v23; // rbx
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  HWND v28; // rcx
  struct DirectUI::Element *v30; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-20h] BYREF

  v2 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)a1, *(HWND *)(a1 + 256), 1, 0, 0LL, &v31);
  if ( v2 >= 0 )
  {
    v3 = (DirectUI::DUIXmlParser **)(a1 + 264);
    v2 = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)(a1 + 264), 0LL, 0LL, 0LL, 0LL);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::DUIXmlParser::SetXMLFromResource(*v3, 0x16u, hInstance, (HINSTANCE)&_ImageBase);
      if ( v2 >= 0 )
      {
        v4 = *v3;
        v30 = 0LL;
        v2 = DirectUI::DUIXmlParser::CreateElement(v4, L"main", (struct DirectUI::Element *)a1, 0LL, 0LL, &v30);
        if ( v2 >= 0 )
        {
          v5 = v30;
          *(_QWORD *)(a1 + 272) = v30;
          v6 = StrToID(L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v5, v6);
          v8 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 280) = Descendent;
          v9 = StrToID(L"elmSpecialTiles");
          v10 = DirectUI::Element::FindDescendent(v8, v9);
          v11 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 288) = v10;
          v12 = StrToID(L"chkForAll");
          v13 = DirectUI::Element::FindDescendent(v11, v12);
          v14 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 296) = v13;
          v15 = StrToID(L"btnSkip");
          v16 = DirectUI::Element::FindDescendent(v14, v15);
          v17 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 304) = v16;
          v18 = StrToID(L"btnCancel");
          v19 = DirectUI::Element::FindDescendent(v17, v18);
          v20 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 312) = v19;
          v21 = StrToID(L"lnkResolve");
          v22 = DirectUI::Element::FindDescendent(v20, v21);
          v23 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 320) = v22;
          v24 = StrToID(L"lnkHelp");
          v25 = DirectUI::Element::FindDescendent(v23, v24);
          v26 = *(DirectUI::Element **)(a1 + 272);
          *(_QWORD *)(a1 + 328) = v25;
          v27 = StrToID(L"svTiles");
          *(_QWORD *)(a1 + 336) = DirectUI::Element::FindDescendent(v26, v27);
          v2 = sub_18042118C(a1);
        }
      }
    }
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v31);
  }
  v28 = *(HWND *)(a1 + 256);
  if ( v2 < 0 )
    EndDialog(v28, v2);
  else
    ShowWindow(v28, 5);
  return 0LL;
}
