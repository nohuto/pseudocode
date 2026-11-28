/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800B141C
 * Callers:
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800ABAB0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1800B0D64 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800B8160 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B9A2C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // r8
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 *v11; // rdi
  __int64 v12; // rbx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  int v19; // eax
  __int64 v20; // [rsp+38h] [rbp-89h] BYREF
  _Mtx_t v21; // [rsp+40h] [rbp-81h] BYREF
  char v22; // [rsp+48h] [rbp-79h]
  __int64 v23; // [rsp+50h] [rbp-71h]
  LPCSTR psz[4]; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-29h] BYREF
  _BYTE v28[16]; // [rsp+B8h] [rbp-9h] BYREF
  _BYTE v29[16]; // [rsp+C8h] [rbp+7h] BYREF
  _BYTE v30[16]; // [rsp+D8h] [rbp+17h] BYREF
  _BYTE v31[16]; // [rsp+E8h] [rbp+27h] BYREF

  v23 = -2LL;
  if ( !*((_BYTE *)this + 1065) && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 160));
    v3 = (__int64 *)*((_QWORD *)this + 4);
    v4 = *v3;
    v20 = *v3;
    while ( (__int64 *)v4 != v3 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v6 = (const WCHAR *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          v6 = *(const WCHAR **)v5;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v6);
        v8 = (const WCHAR *)(v7 + 32);
        if ( *(_QWORD *)(v7 + 56) >= 8uLL )
          v8 = *(const WCHAR **)v8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v8);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD5FD, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)psz);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
      v4 = v20;
    }
    v11 = (__int64 *)*((_QWORD *)this + 6);
    v12 = *v11;
    v20 = *v11;
    while ( (__int64 *)v12 != v11 )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(psz, *(_QWORD *)(v12 + 48), v2);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v13 = (const CHAR *)psz;
        if ( psz[3] >= (LPCSTR)0x10 )
          v13 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, v13);
        v14 = (const WCHAR *)(*(_QWORD *)(v12 + 48) + 16LL);
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 48) + 40LL) >= 8uLL )
          v14 = *(const WCHAR **)v14;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v14);
        v15 = (const WCHAR *)(*(_QWORD *)(v12 + 48) + 48LL);
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 48) + 72LL) >= 8uLL )
          v15 = *(const WCHAR **)v15;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v15);
        v16 = (const WCHAR *)(*(_QWORD *)(v12 + 48) + 80LL);
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 48) + 104LL) >= 8uLL )
          v16 = *(const WCHAR **)v16;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD54C, v17, v18, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
      v12 = v20;
    }
    if ( v22 )
    {
      v19 = _Mtx_unlock(v21);
      if ( v19 )
        std::_Throw_C_error(v19);
    }
  }
}
