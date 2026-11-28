/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x1803D0EC0
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x1803D0FD0 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1803D20A0 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 35), 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)((char *)this + 576);
  v4 = 5LL;
  do
  {
    g_pfn_Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 46);
  if ( *((_QWORD *)this + 46) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 46);
  DirectUI::HWNDElement::~HWNDElement(this);
}
