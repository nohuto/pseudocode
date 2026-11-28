/*
 * XREFs of ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x18004A670
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C2528 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CImmersiveShellComponent::RegisterServiceInformation(
        CImmersiveShellComponent *this,
        const _GUID *guidService)
{
  _GUID v2; // xmm0
  CImmersiveShellComponent::ISC_SERVICE iscService; // [rsp+20h] [rbp-38h] BYREF

  v2 = *guidService;
  iscService.punk = 0LL;
  iscService.guidService = v2;
  *(_QWORD *)&iscService.dwCookie = 0LL;
  return CImmersiveShellComponent::RegisterServiceInformation(this, &iscService, 1u);
}
