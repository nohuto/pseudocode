/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@@Z@5@@Z @ 0x18021CCA4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A3B0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, _QWORD *); // rcx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD *); // rcx
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx

  *a1 = a2;
  v7 = a1 + 1;
  a1[4] = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a3 + 24);
  if ( v8 )
  {
    if ( v8 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a3 )
      v10 = v7;
    else
      v10 = 0LL;
    v9 = (**v8)(v8, v10);
  }
  else
  {
    v9 = 0LL;
  }
  v7[3] = v9;
  a1[8] = 0LL;
  v11 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a4 + 24);
  if ( v11 )
  {
    if ( v11 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a4 )
      v13 = a1 + 5;
    else
      v13 = 0LL;
    v12 = (**v11)(v11, v13);
  }
  else
  {
    v12 = 0LL;
  }
  a1[8] = v12;
  v14 = *(_QWORD *)(a3 + 24);
  if ( v14 )
  {
    LOBYTE(a2) = v14 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, a2);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  v15 = *(_QWORD *)(a4 + 24);
  if ( v15 )
  {
    LOBYTE(a2) = v15 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, a2);
    *(_QWORD *)(a4 + 24) = 0LL;
  }
  return a1;
}
