/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x1801408AC
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180132EFC (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::RuntimeClassInitialize(CConnectedSearchShellService *this)
{
  GUID v2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+30h] [rbp-28h]
  __int64 v4; // [rsp+38h] [rbp-20h]

  *((_DWORD *)this + 68) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  *((_DWORD *)this + 69) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  v3 = 0LL;
  v4 = 0LL;
  v2 = IID_IConnectedSearchSettingsManager;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CConnectedSearchShellService *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v2,
           1LL);
}
