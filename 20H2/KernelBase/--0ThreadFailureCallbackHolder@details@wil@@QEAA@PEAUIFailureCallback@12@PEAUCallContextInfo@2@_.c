/*
 * XREFs of ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000D258 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x18000D440 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180011834 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x18008EF84 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18008F0C0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18008F68C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180090180 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180090434 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1801049C8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011365C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180113D40 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18000F8A8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

wil::details::ThreadFailureCallbackHolder *__fastcall wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this,
        struct wil::details::IFailureCallback *a2,
        struct wil::CallContextInfo *a3)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching(this);
  return this;
}
