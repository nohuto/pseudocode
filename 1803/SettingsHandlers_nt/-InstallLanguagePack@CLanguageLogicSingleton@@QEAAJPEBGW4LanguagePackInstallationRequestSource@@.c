/*
 * XREFs of ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBGW4LanguagePackInstallationRequestSource@@@Z @ 0x18004F540
 * Callers:
 *     ?InstallLanguagePack@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1800445C0 (-InstallLanguagePack@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18016E020 (-Invoke@CLanguagePackInstallSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 *     ?GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18004EE90 (-GetLanguagePackInstaller@CLanguageLogicSingleton@@IEAAJPEAPEAUILanguagePackInstaller@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageLogicSingleton::InstallLanguagePack(
        volatile signed __int32 *a1,
        __int64 a2,
        unsigned int a3)
{
  int LanguagePackInstaller; // edi
  _DWORD v8[30]; // [rsp+30h] [rbp-78h] BYREF
  struct ILanguagePackInstaller *v9; // [rsp+B0h] [rbp+8h] BYREF
  _DWORD *v10; // [rsp+C8h] [rbp+20h] BYREF

  _InterlockedIncrement(a1 + 65);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  LanguagePackInstaller = CLanguageLogicSingleton::GetLanguagePackInstaller((CLanguageLogicSingleton *)a1, &v9);
  if ( LanguagePackInstaller < 0
    || (LanguagePackInstaller = (*(__int64 (__fastcall **)(struct ILanguagePackInstaller *, __int64, _QWORD))(*(_QWORD *)v9 + 32LL))(
                                  v9,
                                  a2,
                                  a3),
        LanguagePackInstaller < 0) )
  {
    _InterlockedDecrement(a1 + 65);
  }
  else
  {
    memset_0(v8, 0, 0x58uLL);
    v8[0] = 20;
    v10 = v8;
    SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
      (__int64)a1,
      &v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)LanguagePackInstaller;
}
