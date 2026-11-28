/*
 * XREFs of ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F218
 * Callers:
 *     ??_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180090770 (--_GSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004210 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@0@Z @ 0x180050C30 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059C18 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009A494 (-PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009A55C (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18009E414 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x18009E454 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAXXZ @ 0x18009E498 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::~SettingsManager(
        Microsoft::Diagnostics::SettingsManager *this)
{
  Microsoft::Diagnostics::TpSerialWork *v2; // rbx
  Concurrency::details::_RefCounter *v3; // rcx
  __int64 v4; // rcx
  char *v5; // rcx
  char **v6; // rax
  char *v7; // r9
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::SettingsManager::`vftable';
  v2 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 928);
  Microsoft::Diagnostics::TpSerialWork::Close((char *)this + 928);
  Microsoft::Diagnostics::SettingsManager::PersistTelemetryFeatures(this);
  Microsoft::Diagnostics::SettingsManager::PersistSettingsEndpoints(this);
  std::wstring::_Tidy_deallocate((__int64)this + 1080);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 134);
  if ( v3 )
    Concurrency::details::_RefCounter::_Release(v3);
  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::SettingsManager *)((char *)this + 1040));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(v2);
  v4 = *((_QWORD *)this + 114);
  if ( v4 )
    UnregisterWaitUntilOOBECompleted(v4);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 824);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear((char *)this + 808);
  std::_Deallocate(*((char **)this + 101), 1uLL, 0x38uLL);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 760);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear((char *)this + 744);
  std::_Deallocate(*((char **)this + 93), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
  std::wstring::_Tidy_deallocate((__int64)this + 608);
  std::wstring::_Tidy_deallocate((__int64)this + 576);
  std::wstring::_Tidy_deallocate((__int64)this + 520);
  std::wstring::_Tidy_deallocate((__int64)this + 480);
  std::wstring::_Tidy_deallocate((__int64)this + 448);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 368));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 288));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SettingsManager *)((char *)this + 128));
  v5 = (char *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 13) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::list<std::pair<std::wstring const,unsigned __int64>>::clear((char *)this + 72);
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::clear((char *)this + 48);
  std::_Deallocate(*((char **)this + 6), 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    (_QWORD **)this + 4,
    &v10,
    **((_QWORD ***)this + 4),
    *((_QWORD **)this + 4));
  std::_Deallocate(*((char **)this + 4), 1uLL, 0x60uLL);
  v6 = (char **)*((_QWORD *)this + 2);
  v7 = *v6;
  *v6 = (char *)v6;
  *(_QWORD *)(*((_QWORD *)this + 2) + 8LL) = *((_QWORD *)this + 2);
  *((_QWORD *)this + 3) = 0LL;
  v8 = (char *)*((_QWORD *)this + 2);
  if ( v7 != v8 )
  {
    do
    {
      v9 = *(char **)v7;
      std::_Deallocate(v7, 1uLL, 0x18uLL);
      v7 = v9;
      v8 = (char *)*((_QWORD *)this + 2);
    }
    while ( v9 != v8 );
  }
  std::_Deallocate(v8, 1uLL, 0x18uLL);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
