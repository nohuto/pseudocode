/*
 * XREFs of ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800AA468
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800AA3D0 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800AA500 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ReloadItems(unsigned __int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( (a2 & 0x10) != 0 )
  {
    if ( (a2 & 0x80u) == 0 )
      CDefView::SaveViewState((CDefView *)a1);
    v4 = *(_QWORD *)(a1 + 1304);
    *(_DWORD *)(a1 + 800) |= 0x4000000u;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    v5 = *(_QWORD *)(a1 + 1216);
    *(_DWORD *)(a1 + 800) &= ~0x4000000u;
    *(_DWORD *)(a1 + 1032) = 1;
    if ( v5 && *(_QWORD *)(a1 + 1040) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
  }
  return CDefView::_CreateNewCollection(a1, a2, 0, 0);
}
