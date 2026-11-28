/*
 * XREFs of ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1803B7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x18010DFB4 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 */

int __fastcall CControlPanelViewCallback::RealMessage(struct IUnknown **this, int a2, __int64 a3, __int64 a4)
{
  int result; // eax
  struct IUnknown *v5; // rax
  const GUID *v6; // rcx

  switch ( a2 )
  {
    case 16:
    case 47:
      return 0;
    case 54:
      return CControlPanelViewCallback::_OnGetEmptyText(
               (CControlPanelViewCallback *)this,
               0x36u,
               a3,
               (unsigned __int16 *)a4);
    case 59:
      if ( a3 == 1 )
        *(_DWORD *)a4 = 2;
      return 0;
    case 63:
      return CPL_BuildHssHelpURL((char *)(a4 + 520));
  }
  if ( a2 != 94 )
  {
    if ( a2 != 100 )
      return -2147467259;
    *(_DWORD *)a4 = IsFileDialog(this[5]);
    return 0;
  }
  result = -2147467259;
  if ( a4 )
  {
    v5 = this[10];
    v6 = &FOLDERTYPEID_ControlPanelClassic;
    if ( LODWORD(v5[15].lpVtbl) )
      v6 = &FOLDERTYPEID_ControlPanelCategory;
    *(GUID *)a4 = *v6;
    return 0;
  }
  return result;
}
