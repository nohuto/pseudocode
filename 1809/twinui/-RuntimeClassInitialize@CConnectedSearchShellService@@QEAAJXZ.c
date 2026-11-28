/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x18008282C
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800827A4 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchShellService::RuntimeClassInitialize(CConnectedSearchShellService *this)
{
  GUID v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+38h] [rbp-20h]

  *((_DWORD *)this + 68) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 69) = SHTaskPoolGetUniqueContext();
  v4 = 0LL;
  v3 = IID_IConnectedSearchSettingsManager;
  v5 = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CConnectedSearchShellService *)((char *)this + 40),
           (__int64)&v3,
           1uLL);
}
