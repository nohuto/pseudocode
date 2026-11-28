/*
 * XREFs of ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801D8670
 * Callers:
 *     <none>
 * Callees:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D40D0 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1801D8564 (-s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z.c)
 */

__int64 __fastcall CCDBurn::s_NameSpeedDlgProc(WCHAR *hDlg, int a2, __int64 a3, __int64 a4)
{
  IPropertyBag **CDBurn; // rax
  __int64 v8; // r9

  CDBurn = (IPropertyBag **)CCDBurn::s_GetCDBurn((HWND)hDlg, a2, a4);
  return CCDBurn::_NameSpeedDlgProc(CDBurn, hDlg, a2, v8, a4);
}
