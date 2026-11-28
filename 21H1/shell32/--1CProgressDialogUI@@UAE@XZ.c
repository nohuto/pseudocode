/*
 * XREFs of ??1CProgressDialogUI@@UAE@XZ @ 0x69BBF158
 * Callers:
 *     ??_ECProgressDialogUI@@UAEPAXI@Z @ 0x69BBF230 (--_ECProgressDialogUI@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CProgressDialog@@UAGKXZ @ 0x69BC0020 (-Release@CProgressDialog@@UAGKXZ.c)
 */

void __thiscall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser *v2; // ecx
  LPWSTR *v3; // edi
  int v4; // ebx
  CProgressDialog *v5; // eax
  HWND v6; // [esp-Ch] [ebp-28h]

  v6 = (HWND)*((_DWORD *)this + 44);
  *(_DWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongW(v6, 8, 0);
  v2 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 47);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)((char *)this + 424);
  v4 = 5;
  do
  {
    Str_SetPtrW(v3++, 0);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)*((_DWORD *)this + 41);
  *((_DWORD *)this + 41) = 0;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 55);
  if ( *((_DWORD *)this + 55) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 55);
  DirectUI::HWNDElement::~HWNDElement(this);
}
