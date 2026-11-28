/*
 * XREFs of ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18017B3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveAppForSystemAction(CBackstackManager *this, IImmersiveApplication *pApp)
{
  return CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 88), pApp, 1, SRR_TRIMMED);
}
