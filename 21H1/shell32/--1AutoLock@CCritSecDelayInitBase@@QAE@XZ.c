/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QAE@XZ @ 0x699702D1
 * Callers:
 *     _CSyncIntegrationManager_CreateInstance@12 @ 0x698CA210 (_CSyncIntegrationManager_CreateInstance@12.c)
 *     _UninitializeSyncStatusCache@0 @ 0x69979591 (_UninitializeSyncStatusCache@0.c)
 *     ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x69ACB840 (-InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UAGJPAUITrust.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 *     ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50 (-Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
