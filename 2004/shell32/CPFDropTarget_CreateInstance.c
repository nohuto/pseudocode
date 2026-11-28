/*
 * XREFs of CPFDropTarget_CreateInstance @ 0x1802F68E0
 * Callers:
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F3F80 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802F57EC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x1802F35D0 (--0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z.c)
 *     ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x1802F4A8C (-Initialize@CPFDropTarget@@QEAAJXZ.c)
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x1802F4F70 (-Release@CPFDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CPFDropTarget_CreateInstance(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  HRESULT v8; // edi
  CPFDropTarget *v9; // rcx
  CPFDropTarget *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPFDropTarget *)operator new(0x40uLL);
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
