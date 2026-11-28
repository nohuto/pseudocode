/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18003EB5C
 * Callers:
 *     ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x180017FB0 (-OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z.c)
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18001B190 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003E6C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x18003EA90 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        _RTL_CRITICAL_SECTION *a1,
        _RTL_CRITICAL_SECTION **a2)
{
  EnterCriticalSection(a1);
  *a2 = a1;
  return a2;
}
