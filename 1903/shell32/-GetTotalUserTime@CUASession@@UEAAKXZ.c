/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x1800D12B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
