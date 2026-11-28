/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180015800
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180013860 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, IImmersiveApplication *pApp)
{
  return CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 88), pApp, 1);
}
