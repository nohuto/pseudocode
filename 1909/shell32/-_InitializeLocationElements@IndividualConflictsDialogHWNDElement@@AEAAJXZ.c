/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180448DD8
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180449C10 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180014F20 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1802CFE78 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180440F60 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18052D710 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v1; // rbx
  __int64 *v2; // rdi
  int StringW; // ebx
  __int64 v5; // rbx
  int v6; // eax
  DirectUI::Element *v7; // rsi
  __int64 v8; // rbx
  struct IShellItem *v9; // r13
  bool v10; // r15
  int v11; // edi
  DirectUI::DUIXmlParser *v12; // rax
  DirectUI::Element *v13; // r15
  DirectUI::Element *v14; // rsi
  __int64 v15; // rbx
  struct IShellItem *v16; // r12
  int v17; // edi
  DirectUI::DUIXmlParser *v18; // rax
  DirectUI::Element *v19; // r15
  unsigned __int16 v20; // ax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v23; // rax
  bool v24; // [rsp+38h] [rbp-D0h]
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  struct DirectUI::Element *v26; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+50h] [rbp-B8h] BYREF
  DirectUI::Element *v28; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = *((_QWORD *)this + 55);
  v2 = (__int64 *)((char *)this + 488);
  CoTaskMemFree(*((LPVOID *)this + 61));
  StringW = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v1 + 40LL))(v1, 2148007937LL, v2);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v5 = *((_QWORD *)this + 56);
  CoTaskMemFree(*((LPVOID *)this + 62));
  StringW = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v5 + 40LL))(
              v5,
              2148007937LL,
              (char *)this + 496);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  memset_0(Buffer, 0, 0x208uLL);
  StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v6 = StrCmpW(Buffer, L"%1%2");
  v8 = *v2;
  v9 = (struct IShellItem *)*((_QWORD *)this + 55);
  v10 = v6 == 0;
  v28 = (DirectUI::Element *)*((_QWORD *)this + 38);
  v7 = v28;
  v29 = 0;
  v24 = v6 == 0;
  DirectUI::Element::StartDefer(v28, &v29);
  DirectUI::Element::SetID(v28, L"eltGlobalSourceLabel");
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &pv, v8) >= 0 )
  {
    DirectUI::Element::SetAccName(v7, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(v7, L"eltGlobalSourceCheckbox");
  }
  StringW = 0;
  v11 = 0;
  while ( StringW >= 0 )
  {
    if ( v10 )
    {
      if ( !v11 )
        goto LABEL_33;
    }
    else if ( v11 == 1 )
    {
LABEL_33:
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  ParserForThread,
                  L"idSourcePathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v27);
      if ( StringW >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)v27, L"eltSourceLabel");
        if ( (int)DirectUI::Element::Add(v7, (struct DirectUI::Element *)v27) < 0 )
          DirectUI::Element::Destroy((DirectUI::Element *)v27, 1);
      }
      goto LABEL_15;
    }
    v12 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    StringW = DirectUI::DUIXmlParser::CreateElement(v12, L"idPathLink", 0LL, 0LL, 0LL, &v26);
    if ( StringW >= 0 )
    {
      DirectUI::Element::SetID(v26, L"eltSourceLink");
      v13 = (DirectUI::Element *)element_cast<ShellItemLink>((__int64)v26);
      if ( (int)ShellItemLink::SetTarget((struct IUnknown **)v13, v9) >= 0 && (int)DirectUI::Element::Add(v7, v13) < 0 )
        DirectUI::Element::Destroy(v13, 1);
      v10 = v24;
    }
LABEL_15:
    if ( ++v11 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v15 = *((_QWORD *)this + 62);
  v16 = (struct IShellItem *)*((_QWORD *)this + 56);
  v28 = (DirectUI::Element *)*((_QWORD *)this + 39);
  v14 = v28;
  v29 = 0;
  DirectUI::Element::StartDefer(v28, &v29);
  DirectUI::Element::SetID(v14, L"eltGlobalDestinationLabel");
  v27 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &v27, v15) >= 0 )
  {
    DirectUI::Element::SetAccName(v14, (const unsigned __int16 *)v27);
    DirectUI::Element::SetID(v14, L"eltGlobalDestinationCheckbox");
  }
  StringW = 0;
  v17 = 0;
  while ( 2 )
  {
    if ( StringW >= 0 )
    {
      if ( v10 )
      {
        if ( v17 )
        {
LABEL_23:
          v18 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
          StringW = DirectUI::DUIXmlParser::CreateElement(v18, L"idPathLink", 0LL, 0LL, 0LL, &v26);
          if ( StringW >= 0 )
          {
            DirectUI::Element::SetID(v26, L"eltDestinationLink");
            v19 = (DirectUI::Element *)element_cast<ShellItemLink>((__int64)v26);
            if ( (int)ShellItemLink::SetTarget((struct IUnknown **)v19, v16) >= 0
              && (int)DirectUI::Element::Add(v14, v19) < 0 )
            {
              DirectUI::Element::Destroy(v19, 1);
            }
            v10 = v24;
          }
          goto LABEL_28;
        }
      }
      else if ( v17 != 1 )
      {
        goto LABEL_23;
      }
      v23 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  v23,
                  L"idDestinationPathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&pv);
      if ( StringW >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)pv, L"eltDestinationLabel");
        if ( (int)DirectUI::Element::Add(v14, (struct DirectUI::Element *)pv) < 0 )
          DirectUI::Element::Destroy((DirectUI::Element *)pv, 1);
      }
LABEL_28:
      if ( ++v17 >= 2 )
        break;
      continue;
    }
    break;
  }
  CoTaskMemFree(v27);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
  if ( StringW >= 0 )
  {
    v20 = StrToID(L"eltDestinationLink");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 39), v20);
  }
  return (unsigned int)StringW;
}
