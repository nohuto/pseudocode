/*
 * XREFs of ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x180458D9C
 * Callers:
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1804597B4 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1804599D8 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x180459BF4 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPlayToCharmSession(DeviceFlow *pFlowContract, IPlayToCharmSession **ppCharmSession)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  *ppCharmSession = 0LL;
  if ( pFlowContract && (v2 = (Microsoft::WRL::AgileRef *)&pFlowContract[1], v2->ptr_) )
    return Microsoft::WRL::AgileRef::InternalResolve(
             v2,
             &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
             (void **)ppCharmSession);
  else
    return 2147942421LL;
}
