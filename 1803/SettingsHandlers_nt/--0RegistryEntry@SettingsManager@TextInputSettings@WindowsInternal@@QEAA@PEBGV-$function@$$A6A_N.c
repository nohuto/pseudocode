/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x1800151E0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002FE0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180003340 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180022124 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 (__fastcall ***v9)(_QWORD, _QWORD *); // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD *); // rcx
  _QWORD *v13; // rdx

  *a1 = a2;
  v7 = a1 + 1;
  v8 = 0LL;
  a1[4] = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a3 + 24);
  if ( v9 )
  {
    if ( v9 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a3 )
      v11 = v7;
    else
      v11 = 0LL;
    v10 = (**v9)(v9, v11);
  }
  else
  {
    v10 = 0LL;
  }
  v7[3] = v10;
  a1[8] = 0LL;
  v12 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a4 + 24);
  if ( v12 )
  {
    if ( v12 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a4 )
      v13 = a1 + 5;
    else
      v13 = 0LL;
    v8 = (**v12)(v12, v13);
  }
  a1[8] = v8;
  std::function<long (void)>::~function<long (void)>(a3);
  std::function<long (void)>::~function<long (void)>(a4);
  return a1;
}
