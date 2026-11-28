/*
 * XREFs of ??1CLocalRecycleBinPropDlg@@UAE@XZ @ 0x69C2624D
 * Callers:
 *     ??_ECLocalRecycleBinPropDlg@@UAEPAXI@Z @ 0x69C262C0 (--_ECLocalRecycleBinPropDlg@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z @ 0x698FA517 (--$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLocalRecycleBinPropDlg::~CLocalRecycleBinPropDlg(CRecycleBinManager **this)
{
  struct _DPA *v2; // eax

  *this = (CRecycleBinManager *)&CLocalRecycleBinPropDlg::`vftable';
  SafeRelease<IRecycleBinManager>(this + 7);
  v2 = this[8];
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CRecycleBinData>, 0);
    this[8] = 0;
  }
  *this = (CRecycleBinManager *)&CBaseDlg::`vftable';
}
