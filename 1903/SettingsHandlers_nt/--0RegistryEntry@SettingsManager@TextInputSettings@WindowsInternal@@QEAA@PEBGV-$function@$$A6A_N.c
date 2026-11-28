/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x1800145B4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180003290 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x1800035F0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180025004 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD *); // rcx
  _QWORD *v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD *); // rcx
  _QWORD *v11; // rdx

  *a1 = a2;
  v7 = a1 + 1;
  a1[4] = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a3 + 24);
  if ( v8 )
  {
    if ( v8 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a3 )
      v9 = v7;
    else
      v9 = 0LL;
    v7[3] = (**v8)(v8, v9);
  }
  else
  {
    v7[3] = 0LL;
  }
  a1[8] = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a4 + 24);
  if ( v10 )
  {
    if ( v10 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a4 )
      v11 = a1 + 5;
    else
      v11 = 0LL;
    a1[8] = (**v10)(v10, v11);
  }
  else
  {
    a1[8] = 0LL;
  }
  std::function<long (void)>::~function<long (void)>(a3);
  std::function<long (void)>::~function<long (void)>(a4);
  return a1;
}
