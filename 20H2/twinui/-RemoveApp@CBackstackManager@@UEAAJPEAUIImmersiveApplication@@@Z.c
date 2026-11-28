/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180018CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return CBackstackManager::_RemoveApp((char *)this - 88, a2, a3);
}
