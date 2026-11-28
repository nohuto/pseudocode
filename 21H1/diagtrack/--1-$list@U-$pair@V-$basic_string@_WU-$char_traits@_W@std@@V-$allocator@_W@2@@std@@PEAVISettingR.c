/*
 * XREFs of ??1?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18004FA60
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$1 @ 0x1802B9E39 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18004FAB0 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 */

__int64 __fastcall std::list<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>::~list<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>>(
        _QWORD *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **(_QWORD **)(*a1 + 8LL) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_node<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring,Microsoft::Diagnostics::ISettingReceiver *>,void *>>>();
      v3 = v4;
    }
    while ( v4 );
  }
  return std::_Deallocate<16,0>(*a1, 56LL);
}
