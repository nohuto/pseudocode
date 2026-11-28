/*
 * XREFs of ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18007BDE4
 * Callers:
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18007BEA0 (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 *     ?SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z @ 0x18007BF64 (-SetINTValue@SettingsManager@TextInputSettings@WindowsInternal@@YAXPEBGH@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@U?$default_delete@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInternal@@@std@@@std@@AEAAXXZ @ 0x180017E1C (-_Delete@-$unique_ptr@VRegistrySettingsImplBase@SettingsManager@TextInputSettings@WindowsInterna.c)
 *     ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x180078E40 (--$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Micro.c)
 *     ?CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySettingsImplBase@123@$$QEAV?$ComPtr@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@WRL@Microsoft@@@Z @ 0x1800795A8 (-CreateRegistrySettingsImpl@SettingsManager@TextInputSettings@WindowsInternal@@YAPEAVRegistrySet.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureRegistrySetting(
        WindowsInternal::TextInputSettings::SettingsManager *this)
{
  __int64 *v1; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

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
