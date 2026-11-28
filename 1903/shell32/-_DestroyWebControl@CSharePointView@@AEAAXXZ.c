/*
 * XREFs of ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x180429E7C
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x180428800 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180429BE0 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18042B558 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 */

void __fastcall CSharePointView::_DestroyWebControl(CSharePointView *this)
{
  HWND v2; // rcx
  HWND v3; // rcx

  CSharePointView::_ShowProgress(this, 0);
  v2 = (HWND)*((_QWORD *)this + 229);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 229) = 0LL;
  }
  v3 = (HWND)*((_QWORD *)this + 228);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 228) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 234);
}
