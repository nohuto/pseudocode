/*
 * XREFs of ?Show@CScopeDialog@@UEAAJPEAUHWND__@@@Z @ 0x1801E3100
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800F99E0 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CScopeDialog::Show(_DWORD *this, HWND hWndParent)
{
  __int64 result; // rax

  this[42] = 0;
  SHFusionDialogBoxParam(
    g_hinst,
    (LPCWSTR)((this[22] & 0x20 | 0xA0000uLL) >> 5),
    hWndParent,
    (DLGPROC)CScopeDialog::s_DlgProc,
    (LPARAM)this);
  result = (unsigned int)this[42];
  if ( (int)result >= 0 && !this[28] )
  {
    result = 2147500036LL;
    this[42] = -2147467260;
  }
  return result;
}
