/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x1800384A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 23) >> 13) & 1;
}
