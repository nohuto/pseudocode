/*
 * XREFs of ?Release@CIStreamAdapter@@UEAAKXZ @ 0x180151980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIStreamAdapter::Release(CIStreamAdapter *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
