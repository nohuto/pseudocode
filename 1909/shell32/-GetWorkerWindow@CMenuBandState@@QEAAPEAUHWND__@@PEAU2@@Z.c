/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x18050FA84
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18003A440 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180511914 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180520C80 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180520CF0 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180522B00 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180523CD0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND v3; // rcx
  HWND result; // rax
  HWND Ancestor; // [rsp+28h] [rbp-10h]

  v3 = (HWND)*((_QWORD *)this + 4);
  if ( !v3 )
    return 0LL;
  result = (HWND)*((_QWORD *)this + 7);
  if ( !result )
  {
    Ancestor = GetAncestor(v3, 2u);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, Ancestor, 128LL);
    *((_QWORD *)this + 7) = result;
  }
  return result;
}
