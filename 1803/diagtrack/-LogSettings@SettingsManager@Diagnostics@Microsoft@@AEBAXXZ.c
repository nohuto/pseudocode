/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180096004
 * Callers:
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800913F0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18009B168 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@GU-$ch.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18009C738 (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // r8
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // r11
  const WCHAR *v6; // r10
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  _QWORD *v13; // rdi
  _QWORD *v14; // rbx
  const CHAR *v16; // rdx
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  int v22; // eax
  _QWORD *v23; // [rsp+38h] [rbp-79h] BYREF
  _Mtx_t v24; // [rsp+40h] [rbp-71h] BYREF
  char v25; // [rsp+48h] [rbp-69h]
  __int64 v26; // [rsp+50h] [rbp-61h]
  LPCSTR psz[4]; // [rsp+58h] [rbp-59h] BYREF
  char v28[16]; // [rsp+78h] [rbp-39h] BYREF
  char v29[16]; // [rsp+88h] [rbp-29h] BYREF
  char pData[32]; // [rsp+98h] [rbp-19h] BYREF
  char v31[16]; // [rsp+B8h] [rbp+7h] BYREF
  char v32[16]; // [rsp+C8h] [rbp+17h] BYREF
  char v33[16]; // [rsp+D8h] [rbp+27h] BYREF
  char v34[16]; // [rsp+E8h] [rbp+37h] BYREF

  v26 = -2LL;
  if ( !*((_BYTE *)this + 1113) && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v24,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
    v3 = (_QWORD *)*((_QWORD *)this + 4);
    v4 = (_QWORD *)*v3;
    v23 = (_QWORD *)*v3;
    v5 = qword_1802D0108;
    while ( v4 != v3 )
    {
      v6 = (const WCHAR *)(v4 + 4);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (v5 & 0x200) == v5 )
      {
        v8 = v6;
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v8 = *(const WCHAR **)v6;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v8);
        v10 = (const WCHAR *)(v9 + 32);
        if ( *(_QWORD *)(v9 + 56) >= 8uLL )
          v10 = *(const WCHAR **)v10;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v10);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C961, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)psz);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
      v4 = v23;
    }
    v13 = (_QWORD *)*((_QWORD *)this + 6);
    v14 = (_QWORD *)*v13;
    v23 = (_QWORD *)*v13;
    while ( v14 != v13 )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(psz, v14[6], v2);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v16 = (const CHAR *)psz;
        if ( psz[3] >= (LPCSTR)0x10 )
          v16 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v16);
        v17 = (const WCHAR *)(v14[6] + 16LL);
        if ( *(_QWORD *)(v14[6] + 40LL) >= 8uLL )
          v17 = *(const WCHAR **)v17;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v17);
        v18 = (const WCHAR *)(v14[6] + 48LL);
        if ( *(_QWORD *)(v14[6] + 72LL) >= 8uLL )
          v18 = *(const WCHAR **)v18;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v18);
        v19 = (const WCHAR *)(v14[6] + 80LL);
        if ( *(_QWORD *)(v14[6] + 104LL) >= 8uLL )
          v19 = *(const WCHAR **)v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v19);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C8F7, v20, v21, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
      v14 = v23;
    }
    if ( v25 )
    {
      v22 = _Mtx_unlock(v24);
      if ( v22 )
        std::_Throw_C_error(v22);
    }
  }
}
