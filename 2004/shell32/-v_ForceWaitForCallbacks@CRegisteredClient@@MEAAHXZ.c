/*
 * XREFs of ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x18009E5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegisteredClient::v_ForceWaitForCallbacks(CRegisteredClient *this)
{
  return (*((_DWORD *)this + 23) >> 13) & 1;
}
