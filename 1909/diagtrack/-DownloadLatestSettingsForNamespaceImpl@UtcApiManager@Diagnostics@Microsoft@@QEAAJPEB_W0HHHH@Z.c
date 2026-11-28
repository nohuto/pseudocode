/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800D4C38
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800D4A68 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1800D4B50 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097B7C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097CD4 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800D0ACC (--$-0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@-$_Ref_count_obj@UDownl.c)
 *     _lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_::operator() @ 0x1800D3EFC (_lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4FEC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E0474 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1800E3F5C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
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
  std::_Ref_count_base *v20; // rdi
  int v21; // eax
  char *v23; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-C0h]
  void *v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  _QWORD v27[11]; // [rsp+58h] [rbp-A8h] BYREF
  char v28[32]; // [rsp+B0h] [rbp-50h] BYREF
  char v29[36]; // [rsp+D0h] [rbp-30h] BYREF
  int v30; // [rsp+F4h] [rbp-Ch]
  _BYTE pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v32[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v33[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v34; // [rsp+140h] [rbp+40h]
  __int64 v35; // [rsp+148h] [rbp+48h]
  int *v36; // [rsp+150h] [rbp+50h]
  __int64 v37; // [rsp+158h] [rbp+58h]
  int *v38; // [rsp+160h] [rbp+60h]
  __int64 v39; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v26 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, (LPCWSTR)a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, (LPCWSTR)a3);
    v34 = &a5;
    v35 = v11;
    v36 = &a6;
    v37 = v11;
    v38 = &a7;
    v39 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DEC7E, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !a2 )
  {
    v14 = 1334LL;
LABEL_8:
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_32;
  }
  if ( !a3 )
  {
    v14 = 1339LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 1345LL;
LABEL_23:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v17,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v16);
    goto LABEL_32;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180386358, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 1351LL;
    goto LABEL_23;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 1359LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(xmmword_1803863F0) )
    {
      v16 = 1222LL;
      v17 = 1365LL;
      goto LABEL_23;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 1374LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(xmmword_1803863F0) )
    {
      v16 = 639LL;
      v17 = 1380LL;
      goto LABEL_23;
    }
  }
  std::wstring::wstring(v28, a2);
  std::wstring::wstring(v29, a3);
  v29[32] = a5 != 0;
  v29[33] = a4 != 0;
  v30 = -2017128408;
  v25 = operator new(0x58uLL);
  v18 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
                                  (__int64)v25,
                                  (__int64)v28);
  v23 = (char *)v18 + 16;
  v24 = v18;
  std::wstring::_Tidy_deallocate((__int64)v29);
  std::wstring::_Tidy_deallocate((__int64)v28);
  wil::details::ResetEvent(this[61], v19);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_180386340, &v23);
  v20 = v24;
  if ( a7 )
  {
    v15 = 0;
  }
  else
  {
    if ( v24 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
      v20 = v24;
    }
    v27[0] = off_180294420;
    v27[1] = v23;
    v27[2] = v20;
    v27[7] = v27;
    v21 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(this, this[61], 120000LL, v27);
    v15 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v21);
  }
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
LABEL_32:
  lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_::operator()();
  return v15;
}
