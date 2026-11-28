/*
 * XREFs of ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800B7660
 * Callers:
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800AF0E8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1800B0D64 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800A6C08 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Mi.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800A7768 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800A9944 (--8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800AE640 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1800AE640.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800BCB3C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnos_ea_1800BCB3C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(
        __int64 a1,
        const struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *a2)
{
  Microsoft::Diagnostics::SettingsManager *v4; // rcx
  __int64 *v5; // r12
  __int64 v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rsi
  __int64 *v9; // r14
  __int64 v10; // rax
  const void *v11; // rsi
  unsigned __int16 *v12; // rdi
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 *v15; // rax
  int v16; // eax
  const WCHAR **v17; // rsi
  const WCHAR **v18; // rbx
  const WCHAR **v19; // rdi
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rdx
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  unsigned __int64 *v25; // [rsp+38h] [rbp-D0h] BYREF
  __int64 i; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+58h] [rbp-B0h]
  _Mtx_t v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  __int64 *v33; // [rsp+80h] [rbp-88h]
  __int128 v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v37; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 **v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  char v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v42[16]; // [rsp+F8h] [rbp-10h] BYREF
  char v43[16]; // [rsp+108h] [rbp+0h] BYREF
  const WCHAR **v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]

  v32 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (struct _Mtx_internal_imp_t *)(a1 + 160));
  *(_QWORD *)&v29 = L"Tenant";
  *((_QWORD *)&v29 + 1) = 6LL;
  v34 = v29;
  v25 = (unsigned __int64 *)(a1 + 1032);
  Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v34, (char *)(a1 + 1032));
  v5 = (__int64 *)(a1 + 48);
  v6 = **(_QWORD **)(a1 + 48);
LABEL_2:
  for ( i = v6; ; v6 = i )
  {
    v7 = *(__int64 **)a2;
    if ( v6 == *v5 )
      break;
    v33 = *(__int64 **)a2;
    v8 = v7[1];
    v9 = v7;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      if ( memcmp_0((const void *)(v8 + 32), (const void *)(v6 + 32), 0x10uLL) >= 0 )
      {
        v9 = (__int64 *)v8;
        v8 = *(_QWORD *)v8;
      }
      else
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
    }
    if ( v9 == v7 || memcmp_0((const void *)(v6 + 32), v9 + 4, 0x10uLL) < 0 )
      v9 = v7;
    if ( v9 == v7 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::erase(
        v5,
        &v28,
        v6);
      v6 = v28;
      goto LABEL_2;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  v10 = *v7;
  v27 = *v7;
  while ( (__int64 *)v10 != v7 )
  {
    v11 = (const void *)(v10 + 32);
    v12 = (unsigned __int16 *)(v10 + 48);
    if ( !*(_QWORD *)(v10 + 144) )
      std::wstring::operator=((char *)(v10 + 128), v25);
    std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>::_Try_emplace<_GUID const &,>(
      v5,
      (__int64)&v35,
      v11);
    v13 = v35;
    v14 = *(_QWORD **)(v35 + 48);
    if ( !v14 || !Microsoft::Diagnostics::ProviderGroupInfo::operator==(v14, v12) )
    {
      v15 = std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
              &v36,
              (__int64)v12);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)(v13 + 48),
        v15);
      if ( v37 )
        std::_Ref_count_base::_Decref(v37);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v27);
    v10 = v27;
  }
  Microsoft::Diagnostics::SettingsManager::PublishProviderControls(v4, a2);
  if ( (_BYTE)v31 )
  {
    v16 = _Mtx_unlock(v30);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  v17 = (const WCHAR **)*((_QWORD *)a2 + 5);
  v18 = (const WCHAR **)*((_QWORD *)a2 + 4);
  if ( v18 != v17 )
  {
    v19 = v18 + 7;
    do
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FC0, 0LL, 0LL) )
      {
        (*(void (__fastcall **)(_QWORD, const WCHAR **))(**((_QWORD **)xmmword_180344FC0 + 56) + 40LL))(
          *((_QWORD *)xmmword_180344FC0 + 56),
          v18);
        if ( hProvider > 5u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
          {
            LODWORD(v25) = *((unsigned __int8 *)v19 + 16);
            v39 = &v25;
            v40 = 4LL;
            v20 = (const WCHAR *)(v19 + 3);
            if ( (unsigned __int64)v19[6] >= 8 )
              v20 = *(const WCHAR **)v20;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v20);
            v21 = (const WCHAR *)v18;
            if ( (unsigned __int64)*(v19 - 4) >= 8 )
              v21 = *v18;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v21);
            v22 = (const WCHAR *)(v19 - 3);
            if ( (unsigned __int64)*v19 >= 8 )
              v22 = *(const WCHAR **)v22;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v22);
            v44 = v19 + 1;
            v45 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE047, v23, v24, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      v18 += 14;
      v19 += 14;
    }
    while ( v18 != v17 );
  }
}
