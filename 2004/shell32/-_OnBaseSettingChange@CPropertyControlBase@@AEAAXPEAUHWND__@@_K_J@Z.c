/*
 * XREFs of ?_OnBaseSettingChange@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x1804070CC
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180407690 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPropertyControlBase::_OnBaseSettingChange(CPropertyControlBase *this, HWND a2, char a3)
{
  void *v5; // rcx

  if ( (a3 & 0x22) != 0 )
  {
    v5 = (void *)*((_QWORD *)this + 27);
    if ( v5 )
    {
      DeleteObject(v5);
      *((_QWORD *)this + 27) = 0LL;
    }
    if ( !*((_QWORD *)this + 28) )
      InvalidateRect(a2, 0LL, 1);
  }
}
