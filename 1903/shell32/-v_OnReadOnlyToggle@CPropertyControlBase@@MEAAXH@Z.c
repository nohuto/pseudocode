/*
 * XREFs of ?v_OnReadOnlyToggle@CPropertyControlBase@@MEAAXH@Z @ 0x1803E5210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::v_OnReadOnlyToggle(CPropertyControlBase *this, int a2)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
  {
    EnableWindow(v3, a2 == 0);
    SetWindowPos(*((HWND *)this + 15), 0LL, 0, 0, 0, 0, 0x37u);
  }
}
