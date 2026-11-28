/*
 * XREFs of ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x180098E1C
 * Callers:
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x180098EDC (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x180098FA4 (-SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x18001777C (-_Delete@-$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInterna.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180036FB8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x1800952EC (--$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Micro.c)
 *     ?CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySettingsImplBase@123@$$QEAV?$ComPtr@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@WRL@Microsoft@@@Z @ 0x18009592C (-CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySet.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800972C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(
        WindowsInternal::TextInputSettings::SettingsManager *this)
{
  __int64 *v1; // rax
  volatile signed __int32 *v2; // rcx
  _QWORD *v3; // rbx
  volatile signed __int32 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&WindowsInternal::TextInputSettings::SettingsManager::g_cs, &v6);
  if ( !WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
  {
    v1 = Microsoft::WRL::Details::Make<WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess,>(&v4);
    v5 = *v1;
    *v1 = 0LL;
    v2 = v4;
    if ( v4 )
    {
      v4 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::Release(v2);
    }
    v3 = WindowsInternal::TextInputSettings::SettingsManager::CreateRegistrySettingsImpl(&v5);
    if ( v3 != (_QWORD *)WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting )
    {
      std::unique_ptr<WindowsInternal::TextInputSettings::SettingsManager::RegistrySettingsImplBase>::_Delete();
      WindowsInternal::TextInputSettings::SettingsManager::g_registrySetting = (__int64)v3;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v6);
}
