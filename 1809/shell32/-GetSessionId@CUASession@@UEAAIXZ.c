/*
 * XREFs of ?GetSessionId@CUASession@@UEAAIXZ @ 0x1800D5B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetSessionId(CUASession *this)
{
  return *((unsigned int *)this + 2);
}
