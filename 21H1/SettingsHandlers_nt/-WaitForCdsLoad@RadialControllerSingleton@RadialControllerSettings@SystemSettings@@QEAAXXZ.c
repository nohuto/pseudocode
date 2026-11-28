/*
 * XREFs of ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801A004C
 * Callers:
 *     ?DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x180192EB0 (-DoGetValueAsyncWork@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sy.c)
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18019BD90 (-DoGetValueAsyncWork@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@.c)
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x18019C3A0 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::WaitForCdsLoad(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  void *v1; // rdx
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( ((*((_QWORD *)this + 21) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)retaddr);
    __debugbreak();
  }
  v1 = (void *)*((_QWORD *)this + 22);
  if ( (((unsigned __int64)v1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)retaddr);
    JUMPOUT(0x1801A00DALL);
  }
  Handles[0] = *((HANDLE *)this + 21);
  Handles[1] = v1;
  WaitForMultipleObjects(2u, Handles, 1, 0x2710u);
}
