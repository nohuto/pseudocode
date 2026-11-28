/*
 * XREFs of ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801257F8
 * Callers:
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125670 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006088 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D0610 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D0610.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800E712C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800E712C.c)
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801259AC (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AF7C (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion(__int64 a1, __int128 *a2, char a3)
{
  _QWORD *v6; // rax
  __int128 *v7; // rbx
  char v8; // al
  char v9; // cl
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  _BYTE v15[8]; // [rsp+30h] [rbp-89h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-81h] BYREF
  __int128 v17; // [rsp+48h] [rbp-71h]
  __int64 v18; // [rsp+58h] [rbp-61h] BYREF
  __int16 v19; // [rsp+60h] [rbp-59h]
  __int128 v20; // [rsp+70h] [rbp-49h] BYREF
  __int128 v21; // [rsp+80h] [rbp-39h] BYREF
  __int128 v22; // [rsp+90h] [rbp-29h] BYREF
  int v23[4]; // [rsp+A0h] [rbp-19h] BYREF
  int v24[4]; // [rsp+B0h] [rbp-9h] BYREF
  int v25[4]; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v26[2]; // [rsp+D0h] [rbp+17h] BYREF
  __m128i si128; // [rsp+E0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26[0]) = 0;
  v20 = *(_OWORD *)&off_1802D01C8;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20, (__int64)v26) )
  {
    v6 = v26;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = (_QWORD *)v26[0];
    v16[0] = v6;
    v16[1] = si128.m128i_i64[0];
    v7 = (__int128 *)v16;
  }
  else
  {
    v21 = *a2;
    v7 = &v21;
  }
  v17 = *v7;
  v22 = v17;
  v8 = Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater(&v22);
  v9 = *(_BYTE *)(a1 + 2296);
  *(_BYTE *)(a1 + 2296) = v8;
  if ( v8 != (v9 != 0) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    {
      v15[0] = v11;
      v18 = v17;
      v19 = 2 * WORD4(v17);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
        v10,
        byte_18031FD67,
        v11,
        v12,
        &v18,
        (__int64)v15);
    }
    Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( a3 )
    {
      *(_OWORD *)v23 = *v7;
      *(_OWORD *)v24 = *(_OWORD *)&off_1802D84A0;
      *(_OWORD *)v25 = *(_OWORD *)&off_1802D0C10;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v25,
              (__m128i *)v24,
              (__int64)v23,
              0);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x739,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v13);
    }
  }
  return std::wstring::_Tidy_deallocate((__int64)v26);
}
