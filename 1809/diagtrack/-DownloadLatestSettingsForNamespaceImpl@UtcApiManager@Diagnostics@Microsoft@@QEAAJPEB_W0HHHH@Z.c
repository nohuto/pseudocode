/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800DD75C
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800DD590 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800DD674 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FEA0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18009FFF4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800DA850 (--$-0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@-$_Ref_count_obj@UDownl.c)
 *     _lambda_390eee43f7d035e0a957e06b74ca9b57_::operator() @ 0x1800DC588 (_lambda_390eee43f7d035e0a957e06b74ca9b57_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DDAD8 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E6650 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EA550 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        wil::details **this,
        wchar_t *a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // rax
  void *v19; // rdx
  unsigned int v20; // r8d
  char *v22; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v23; // [rsp+48h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B8h]
  void *v25; // [rsp+58h] [rbp-B0h]
  char v26[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v27[36]; // [rsp+88h] [rbp-80h] BYREF
  int v28; // [rsp+ACh] [rbp-5Ch]
  _BYTE v29[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v30[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v31[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v32; // [rsp+F8h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp-8h]
  int *v34; // [rsp+108h] [rbp+0h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  int *v36; // [rsp+118h] [rbp+10h]
  __int64 v37; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v24 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, (LPCWSTR)a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, (LPCWSTR)a3);
    v32 = &a5;
    v33 = v11;
    v34 = &a6;
    v35 = v11;
    v36 = &a7;
    v37 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0960, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
  if ( !a2 )
  {
    v14 = 864LL;
LABEL_8:
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_31;
  }
  if ( !a3 )
  {
    v14 = 869LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 875LL;
LABEL_23:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v17,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v16);
    goto LABEL_31;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 881LL;
    goto LABEL_23;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 889LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_180344FF0) )
    {
      v16 = 1222LL;
      v17 = 895LL;
      goto LABEL_23;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 904LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_180344FF0) )
    {
      v16 = 639LL;
      v17 = 910LL;
      goto LABEL_23;
    }
  }
  std::wstring::wstring(v26, a2);
  std::wstring::wstring(v27, a3);
  v27[32] = a5 != 0;
  v27[33] = a4 != 0;
  v28 = -2017128408;
  v25 = operator new(0x58uLL);
  v18 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
                                  (__int64)v25,
                                  (__int64)v26);
  v22 = (char *)v18 + 16;
  v23 = v18;
  std::wstring::_Tidy_deallocate((__int64)v27);
  std::wstring::_Tidy_deallocate((__int64)v26);
  wil::details::ResetEvent(this[61], v19);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_180344F40, &v22);
  if ( a7 )
  {
    v15 = 0;
  }
  else if ( wil::handle_wait(this[61], (void *)0x1D4C0, v20) )
  {
    v15 = *((_DWORD *)v22 + 17);
  }
  else
  {
    v15 = -2017128407;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C51029LL);
  }
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
LABEL_31:
  lambda_390eee43f7d035e0a957e06b74ca9b57_::operator()();
  return v15;
}
