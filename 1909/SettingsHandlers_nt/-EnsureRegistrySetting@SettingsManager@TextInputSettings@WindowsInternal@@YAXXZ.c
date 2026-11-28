/*
 * XREFs of ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18009942C
 * Callers:
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x1800994EC (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x1800995B4 (-SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x1800177DC (-_Delete@-$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInterna.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x1800958EC (--$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Micro.c)
 *     ?CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySettingsImplBase@123@$$QEAV?$ComPtr@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@WRL@Microsoft@@@Z @ 0x180095F2C (-CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySet.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800978C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(
        WindowsInternal::TextInputSettings::SettingsManager *this)
{
  __int64 *v1; // rax
  volatile int *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&WindowsInternal::TextInputSettings::SettingsManager::g_cs, &v7);
  if ( !WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
  {
    v1 = Microsoft::WRL::Details::Make<WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess,>(&v5);
    v6 = *v1;
    *v1 = 0LL;
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::Release(
        v3,
        v2);
    }
    v4 = WindowsInternal::TextInputSettings::SettingsManager::CreateRegistrySettingsImpl(&v6);
    if ( v4 != (_QWORD *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
    {
      std::unique_ptr<WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImplBase>::_Delete();
      WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting = (__int64)v4;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v7);
}
