/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180400890
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180400448 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800136A0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804004A4 (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x180400FB4 (-_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804010E0 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1C2C (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x1804F5A4C (GetIconFromItem.c)
 */

__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // edi
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v11; // zf
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  HWND v14; // rcx
  LPARAM v16; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-18h] BYREF

  IconFromItem = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 81), 1, 0, 0LL, &v19);
  if ( IconFromItem >= 0 )
  {
    IconFromItem = GetIconFromItem(*((_QWORD *)this + 73), v2, &lParam);
    if ( IconFromItem >= 0 )
    {
      SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
      IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 73) + 40LL))(
                       *((_QWORD *)this + 73),
                       0LL,
                       &pv);
      if ( IconFromItem >= 0 )
      {
        IconFromItem = SHFormatResMessageArgAlloc((__int64)g_hinst, 38309LL, (__int64)&v16, pv);
        if ( IconFromItem >= 0 )
        {
          SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v16);
          LocalFree((HLOCAL)v16);
        }
        CoTaskMemFree(pv);
        if ( IconFromItem >= 0 )
        {
          IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v16, 0LL, 0LL, 0LL, 0LL);
          if ( IconFromItem >= 0 )
          {
            IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                             (DirectUI::DUIXmlParser *)v16,
                             0x3Du,
                             g_hinst,
                             (HINSTANCE)&_ImageBase);
            if ( IconFromItem >= 0 )
            {
              pv = 0LL;
              IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                               (DirectUI::DUIXmlParser *)v16,
                               L"main",
                               this,
                               0LL,
                               0LL,
                               (struct DirectUI::Element **)&pv);
              if ( IconFromItem >= 0 )
              {
                *((_QWORD *)this + 82) = pv;
                v4 = StrToID(L"btnAddLocation");
                *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v4);
                v5 = StrToID(L"btnRemoveLocation");
                *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v5);
                v6 = StrToID(L"lnkHelp");
                *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v6);
                v7 = StrToID(L"btnOK");
                *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v7);
                v8 = StrToID(L"btnCancel");
                *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v8);
                v9 = StrToID(L"Browser_LocationsArea");
                Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 82), v9);
                v11 = *((_DWORD *)this + 75) == 0;
                *((_QWORD *)this + 90) = Descendent;
                if ( !v11 )
                {
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), 0);
                }
                v12 = (const unsigned __int16 *)*((_QWORD *)this + 92);
                if ( v12 )
                  IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v12);
                if ( IconFromItem >= 0 )
                {
                  v13 = (const unsigned __int16 *)*((_QWORD *)this + 93);
                  if ( v13 )
                    IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtInstruction", v13);
                  if ( IconFromItem >= 0 )
                  {
                    IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                     *((CExplorerBrowserHost **)this + 90),
                                     &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                     (void **)this + 74);
                    if ( IconFromItem >= 0 )
                      IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                    if ( IconFromItem >= 0 )
                    {
                      CManageLibraryDialog::_InitializeKeyboardHook(this);
                      DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 82), 1);
                      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 82), 1);
                      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 82), 1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                      DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 87), -1);
                      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                    }
                  }
                }
              }
            }
            DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v16);
          }
        }
      }
    }
    DirectUI::Element::EndDefer(this, v19);
  }
  v14 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
    EndDialog(v14, 3LL);
  else
    ShowWindow(v14, 5);
  return 0LL;
}
