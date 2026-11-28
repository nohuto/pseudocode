/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18050E254
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800CED50 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1805100D4 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x18051F3C0 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18051F430 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180521240 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180522410 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND v3; // rcx
  HWND result; // rax
  HWND Ancestor; // rax

  v3 = (HWND)*((_QWORD *)this + 4);
  if ( !v3 )
    return 0LL;
  result = (HWND)*((_QWORD *)this + 7);
  if ( !result )
  {
    Ancestor = GetAncestor(v3, 2u);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, Ancestor, 128LL, 0x80000000LL, 0LL, Ancestor);
    *((_QWORD *)this + 7) = result;
  }
  return result;
}
