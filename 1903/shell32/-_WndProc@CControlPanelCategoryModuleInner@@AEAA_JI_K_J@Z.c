/*
 * XREFs of ?_WndProc@CControlPanelCategoryModuleInner@@AEAA_JI_K_J@Z @ 0x1803F16B4
 * Callers:
 *     ?s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F18A0 (-s_WndProc@CControlPanelCategoryModuleInner@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F0E1C (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

LRESULT __fastcall CControlPanelCategoryModuleInner::_WndProc(
        CControlPanelCategoryModuleInner *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v8; // rcx

  if ( a2 == 275 )
  {
    if ( a3 == 256 )
    {
      KillTimer(*((HWND *)this + 49), 0x100uLL);
      *((_BYTE *)this + 400) = 0;
    }
    else if ( a3 == 257 )
    {
      CControlPanelCategoryModuleInner::_ExecuteApplet(
        (IUnknown **)this,
        *((const struct _ITEMIDLIST_ABSOLUTE **)this + 51));
      CoTaskMemFree(*((LPVOID *)this + 51));
      v8 = (HWND)*((_QWORD *)this + 49);
      *((_QWORD *)this + 51) = 0LL;
      *((_BYTE *)this + 400) = 0;
      KillTimer(v8, 0x101uLL);
    }
  }
  return DefWindowProcW(*((HWND *)this + 49), a2, a3, a4);
}
