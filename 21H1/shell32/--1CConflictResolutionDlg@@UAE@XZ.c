/*
 * XREFs of ??1CConflictResolutionDlg@@UAE@XZ @ 0x69BF7E35
 * Callers:
 *     ??_GCConflictResolutionDlg@@UAEPAXI@Z @ 0x69BF7F00 (--_GCConflictResolutionDlg@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CConflictResolutionDlg::~CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::DUIXmlParser *v2; // ecx
  struct _DPA *v3; // eax

  v2 = (DirectUI::DUIXmlParser *)*((_DWORD *)this + 42);
  *(_DWORD *)this = &CConflictResolutionDlg::`vftable';
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (struct _DPA *)*((_DWORD *)this + 60);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 60) = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 57);
  DirectUI::HWNDElement::~HWNDElement(this);
}
