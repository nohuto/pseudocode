/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x180205080
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180204FC0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(
        CDevicesFlowExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3)
{
  __int64 v4; // rax
  const WCHAR *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = (const WCHAR *)-2LL;
  v6[0] = a2;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v7, v6, a3);
  return CDevicesFlowExperienceManager::SetFlyoutTitle(
           (CDevicesFlowExperienceManager *)((char *)this - 32),
           *(HSTRING *)(v4 + 24));
}
