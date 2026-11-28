/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x18041F1A0
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180421290 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1804207AC (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this)
{
  int inited; // ebx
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

  inited = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 32), 1, 0, 0LL, &v31);
  if ( inited >= 0 )
  {
    v3 = (DirectUI::DUIXmlParser **)((char *)this + 264);
    inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 33, 0LL, 0LL, 0LL, 0LL);
    if ( inited >= 0 )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(*v3, 0x16u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        v4 = *v3;
        v30 = 0LL;
        inited = DirectUI::DUIXmlParser::CreateElement(v4, L"main", this, 0LL, 0LL, &v30);
        if ( inited >= 0 )
        {
          v5 = v30;
          *((_QWORD *)this + 34) = v30;
          v6 = StrToID(L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v5, v6);
          v8 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 35) = Descendent;
          v9 = StrToID(L"elmSpecialTiles");
          v10 = DirectUI::Element::FindDescendent(v8, v9);
          v11 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 36) = v10;
          v12 = StrToID(L"chkForAll");
          v13 = DirectUI::Element::FindDescendent(v11, v12);
          v14 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 37) = v13;
          v15 = StrToID(L"btnSkip");
          v16 = DirectUI::Element::FindDescendent(v14, v15);
          v17 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 38) = v16;
          v18 = StrToID(L"btnCancel");
          v19 = DirectUI::Element::FindDescendent(v17, v18);
          v20 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 39) = v19;
          v21 = StrToID(L"lnkResolve");
          v22 = DirectUI::Element::FindDescendent(v20, v21);
          v23 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 40) = v22;
          v24 = StrToID(L"lnkHelp");
          v25 = DirectUI::Element::FindDescendent(v23, v24);
          v26 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 41) = v25;
          v27 = StrToID(L"svTiles");
          *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(v26, v27);
          inited = CConflictResolutionDlg::_InitMainUI(this);
        }
      }
    }
    DirectUI::Element::EndDefer(this, v31);
  }
  v28 = (HWND)*((_QWORD *)this + 32);
  if ( inited < 0 )
    EndDialog(v28, inited);
  else
    ShowWindow(v28, 5);
  return 0LL;
}
