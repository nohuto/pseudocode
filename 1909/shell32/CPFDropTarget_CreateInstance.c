/*
 * XREFs of CPFDropTarget_CreateInstance @ 0x1802C62EC
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C38C0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802C5328 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x1802C2F44 (--0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z.c)
 *     ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x1802C438C (-Initialize@CPFDropTarget@@QEAAJXZ.c)
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x1802C4850 (-Release@CPFDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CPFDropTarget_CreateInstance(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  CPFDropTarget *v9; // rcx
  CPFDropTarget *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPFDropTarget *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v9 )
    v10 = CPFDropTarget::CPFDropTarget(v9, (struct IShellFolder *)((a1 + 40) & -(__int64)(a1 != 0)), a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = CPFDropTarget::Initialize(v10);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &`CAutoPlayVerb::QueryInterface'::`2'::qit, a3, a4);
    CPFDropTarget::Release(v10);
  }
  return (unsigned int)v8;
}
