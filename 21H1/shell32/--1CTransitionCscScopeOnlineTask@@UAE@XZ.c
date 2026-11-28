/*
 * XREFs of ??1CTransitionCscScopeOnlineTask@@UAE@XZ @ 0x69A5C60F
 * Callers:
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 *     ?_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A9F136 (-_QueryConnectionStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFL.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 *     ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814 (-Query@CCscPropHelper@@QAEJPBGPAK1@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTransitionCscScopeOnlineTask::~CTransitionCscScopeOnlineTask(CTransitionCscScopeOnlineTask *this)
{
  *(_DWORD *)this = &CComTask<CCscComTaskContext>::`vftable';
}
