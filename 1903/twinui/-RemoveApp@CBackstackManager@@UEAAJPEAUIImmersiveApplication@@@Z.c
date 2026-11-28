/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, IImmersiveApplication *pApp)
{
  return CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 88), pApp, 1, SRR_PRUNED);
}
