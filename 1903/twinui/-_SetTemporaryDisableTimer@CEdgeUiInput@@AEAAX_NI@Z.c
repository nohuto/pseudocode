/*
 * XREFs of ?_SetTemporaryDisableTimer@CEdgeUiInput@@AEAAX_NI@Z @ 0x1801F8E88
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEdgeUiInput::_SetTemporaryDisableTimer(CEdgeUiInput *this, bool fSet, UINT uDisableTime)
{
  UINT_PTR v4; // rax
  __int64 v5; // r9

  if ( fSet )
  {
    v4 = SetTimer(this->_hwnd, 2uLL, uDisableTime, 0LL);
    this->_nTemporaryDisableTimerId = v4;
    if ( !v4 )
      return;
    v5 = 32LL;
  }
  else
  {
    if ( !this->_nTemporaryDisableTimerId )
      return;
    KillTimer(this->_hwnd, 1uLL);
    this->_nTemporaryDisableTimerId = 0LL;
    v5 = 0LL;
  }
  SHSetWindowBits(this->_hwnd, 4294967276LL, 32LL, v5);
}
