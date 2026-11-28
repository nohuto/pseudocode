/*
 * XREFs of ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z @ 0x180501AE0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x1800FD510 (ShellExecuteW.c)
 */

__int64 __fastcall CShellDispatch::ControlPanelItem(CShellDispatch *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  else
    ShellExecuteW(0LL, 0LL, a2, 0LL, 0LL, 1);
  return v2;
}
