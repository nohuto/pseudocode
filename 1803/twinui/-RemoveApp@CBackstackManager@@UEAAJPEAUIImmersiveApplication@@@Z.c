/*
 * XREFs of ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000FF20
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800093E4 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackstackManager::RemoveApp(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  return CBackstackManager::_RemoveApp((__int64)this - 88, a2, 1, 1u);
}
