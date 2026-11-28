/*
 * XREFs of ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802AA240
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802AADB0 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x1802AB180 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802AB3B0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAppListHelper::PostMessageW(CAppListHelper *this, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  bool v8; // di
  HWND__ *hwnd; // rcx

  v8 = 0;
  EnterCriticalSection(&this->_csHWND);
  hwnd = this->_hwnd;
  if ( hwnd )
    v8 = PostMessageW(hwnd, uMsg, wParam, lParam);
  LeaveCriticalSection(&this->_csHWND);
  return v8;
}
