/*
 * XREFs of ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802DDA5C
 * Callers:
 *     ?_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802D8D34 (-_Initialize@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802DD5A4 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x1802DF494 (-_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802DF82C (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusTileProgressTimer::_SetCalculatingMessage(DirectUI::Element **this)
{
  const unsigned __int16 *v1; // rdi
  signed int result; // eax

  v1 = (const unsigned __int16 *)(this + 20);
  if ( LoadStringW(g_hinst, 0x8088u, (LPWSTR)this + 80, 260) )
    return DirectUI::Element::SetContentString(*this, v1);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(*this, v1);
  return result;
}
