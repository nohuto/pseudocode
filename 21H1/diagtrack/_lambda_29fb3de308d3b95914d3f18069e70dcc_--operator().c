/*
 * XREFs of _lambda_29fb3de308d3b95914d3f18069e70dcc_::operator() @ 0x180198F14
 * Callers:
 *     wistd::__function::__func__lambda_29fb3de308d3b95914d3f18069e70dcc__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x180199D20 (wistd--__function--__func__lambda_29fb3de308d3b95914d3f18069e70dcc__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180025124 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180025124.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18009CF84 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5DA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E4638 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800E47C4 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1801518C4 (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B004 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_29fb3de308d3b95914d3f18069e70dcc_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // si
  int v5; // edi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  BOOL v8; // ebx
  __int64 v9; // rax
  _FILETIME v10; // rcx
  Microsoft::Diagnostics::AsimovUploadQueue *v11; // rcx
  const char *v12; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v13; // rbx
  char v14; // al
  unsigned __int8 v15; // r8
  __int64 v16; // r8
  int v17; // [rsp+30h] [rbp-98h] BYREF
  __m128i v18; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v21[32]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v4 = 0;
    v17 = 0;
    v5 = *a2 & 2;
    *((_BYTE *)*a1 + 220) = v5 != 0;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v18 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180380946];
      v6 = (const wchar_t *)std::wstring::wstring(v20, &v18);
      v4 = 1;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const wchar_t **)v6;
      v8 = v5 != 0;
      McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_InternetAvailable, v6, v8);
    }
    else
    {
      v8 = v5 != 0;
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v20);
    std::_Integral_to_string<wchar_t,int>(v19, v8);
    v9 = std::operator+<wchar_t>((__int64)v21, (__int64)L"SSM NetAvail: ", v19);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, (__int64)&unk_180380238);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v19);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380860 + 1, 0LL, 0LL) )
    {
      v13 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)*(&xmmword_180380860 + 1) + 60);
      if ( v13 )
      {
        Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
        v14 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
        Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v13, v14, v15);
      }
    }
    if ( *((_BYTE *)*a1 + 220)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380850 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808B0, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v11);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v17 = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180320CE0,
        v16,
        (__int64)v12,
        (__int64)&v17);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x197,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v12);
  }
}
