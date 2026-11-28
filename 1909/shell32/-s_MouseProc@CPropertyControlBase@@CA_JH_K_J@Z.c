/*
 * XREFs of ?s_MouseProc@CPropertyControlBase@@CA_JH_K_J@Z @ 0x1803E40F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall CPropertyControlBase::s_MouseProc(
        CPropertyControlBase *a1,
        WPARAM a2,
        struct tagMOUSEHOOKSTRUCTEX *a3)
{
  if ( (int)a1 >= 0 && CPropertyControlBase::s_pHookedControl )
    return CPropertyControlBase::_MouseProc(a1, (int)a1, a2, a3);
  else
    return CallNextHookEx(CPropertyControlBase::s_hControlMouseHook, (int)a1, a2, (LPARAM)a3);
}
