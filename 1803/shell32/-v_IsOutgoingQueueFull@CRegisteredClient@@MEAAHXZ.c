/*
 * XREFs of ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x18002DBE0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_IsOutgoingQueueFull(CRegisteredClient *this)
{
  return *((_DWORD *)this + 25) > 0xAu;
}
