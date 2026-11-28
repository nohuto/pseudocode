/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x180243960
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x1802438B0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(
        CDevicesFlowExperienceManager *this,
        const wchar_t *title,
        Microsoft::WRL::Details::Dummy a3)
{
  __int64 v4; // rax
  const wchar_t *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = (const wchar_t *)-2LL;
  v6[0] = title;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, v6, a3);
  return CDevicesFlowExperienceManager::SetFlyoutTitle(
           (CDevicesFlowExperienceManager *)((char *)this - 32),
           *(HSTRING *)(v4 + 24));
}
