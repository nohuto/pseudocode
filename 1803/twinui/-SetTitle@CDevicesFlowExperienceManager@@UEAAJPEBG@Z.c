/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x180196CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180196BF0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(CDevicesFlowExperienceManager *this, const WCHAR *a2)
{
  __int64 v3; // rax
  const WCHAR *v5[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF

  v5[1] = (const WCHAR *)-2LL;
  v5[0] = a2;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v6, v5);
  return CDevicesFlowExperienceManager::SetFlyoutTitle(
           (CDevicesFlowExperienceManager *)((char *)this - 32),
           *(HSTRING *)(v3 + 24));
}
