/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800B86B8
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800B84F4 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800B85D4 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800B64E4 (--$-0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@-$_Ref_count_obj@UDownl.c)
 *     _lambda_428c7c789d911abd4d8ed89c33e1c338_::operator() @ 0x1800B7598 (_lambda_428c7c789d911abd4d8ed89c33e1c338_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B8A0C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV-$shared_ptr@UDownl.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF620 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800C2A20 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        wil::details **this,
        WCHAR *a2,
        WCHAR *a3,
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
  __int64 v16; // rdx
  std::_Ref_count_base *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rax
  void *v23; // rdx
  char *v25; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B8h]
  void *v28; // [rsp+58h] [rbp-B0h]
  char v29[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v30[36]; // [rsp+88h] [rbp-80h] BYREF
  int v31; // [rsp+ACh] [rbp-5Ch]
  _BYTE v32[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v33[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v34[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  int *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  int *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v27 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, a3);
    v35 = &a5;
    v36 = v11;
    v37 = &a6;
    v38 = v11;
    v39 = &a7;
    v40 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F4CB, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)v32);
  }
  if ( !a2 )
  {
    v14 = 845LL;
LABEL_9:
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
    v14 = 850LL;
    goto LABEL_9;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 856LL;
LABEL_24:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v21,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v20);
    goto LABEL_32;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 862LL;
    goto LABEL_24;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 870LL;
      goto LABEL_24;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                           + 1)) )
    {
      v20 = 1222LL;
      v21 = 876LL;
      goto LABEL_24;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 885LL;
      goto LABEL_24;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                      + 1)) )
    {
      v20 = 639LL;
      v21 = 891LL;
      goto LABEL_24;
    }
  }
  std::wstring::wstring(v29, a2);
  std::wstring::wstring(v30, a3);
  v30[32] = a5 != 0;
  v30[33] = a4 != 0;
  v31 = -2017128408;
  v28 = operator new(0x58uLL);
  v22 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
                                  (__int64)v28,
                                  (__int64)v29);
  v25 = (char *)v22 + 16;
  v26 = v22;
  std::wstring::_Tidy_deallocate((__int64)v30);
  std::wstring::_Tidy_deallocate((__int64)v29);
  wil::details::ResetEvent(this[61], v23);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_1802D67E0, &v25);
  if ( a7 )
  {
    v15 = 0;
  }
  else if ( wil::handle_wait(this[61], (void *)0x1D4C0, (unsigned int)v18) )
  {
    v15 = *((_DWORD *)v25 + 17);
  }
  else
  {
    v15 = -2017128407;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x397,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C51029LL);
  }
  v17 = v26;
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
LABEL_32:
  lambda_428c7c789d911abd4d8ed89c33e1c338_::operator()((__int64)v17, v16, v18, v19);
  return v15;
}
