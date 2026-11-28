/*
 * XREFs of ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x18045845C
 * Callers:
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x180458E74 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x180459098 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804590F0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804592B4 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPlayToCharmSession(struct DeviceFlow *a1, struct IPlayToCharmSession **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  *a2 = 0LL;
  if ( a1 && (v2 = (struct DeviceFlow *)((char *)a1 + 32), *(_QWORD *)v2) )
    return Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7, (void **)a2);
  else
    return 2147942421LL;
}
