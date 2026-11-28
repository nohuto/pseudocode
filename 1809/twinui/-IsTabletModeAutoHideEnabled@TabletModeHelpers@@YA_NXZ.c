/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801DF914
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18001B220 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180033960 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180022FC8 (SHRegGetUSDWORDW.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(TabletModeHelpers *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
