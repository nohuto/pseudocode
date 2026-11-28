/*
 * XREFs of ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B9450
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AE8D8 (-_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1801B98B4 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_ChangeFilesDlgProc(HWND a1, unsigned int a2, __int16 a3, __int64 a4)
{
  IPropertyBag **CDBurn; // rax

  CDBurn = (IPropertyBag **)CCDBurn::s_GetCDBurn(a1, a2, a4);
  return CCDBurn::_ChangeFilesDlgProc(CDBurn, a1, a2, a3, a4);
}
