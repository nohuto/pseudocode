/*
 * XREFs of ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18054BB48
 * Callers:
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18054AA70 (-CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053DFE0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18053F93C (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053FF1C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180546550 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18054DCD0 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::IsVisible(HWND *this, struct _ITEMID_CHILD *a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int ButtonCmd; // eax
  struct IBDATA *v6; // rax
  int v7; // ebx
  int v9; // [rsp+50h] [rbp+18h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, 0LL, &v9, &v10) >= 0 )
  {
    v4 = v9;
    if ( (unsigned int)CMenuSFToolbar::_IsBelowNSSeparator((CMenuSFToolbar *)this, v9) )
      ++v4;
    ButtonCmd = GetButtonCmd(this[30], v4);
    v6 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
    if ( v6 )
    {
      v7 = *((_DWORD *)v6 + 3);
      IBDATA::Release(v6);
      return (v7 & 0x400) == 0;
    }
  }
  return v3;
}
