/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801BEFD0
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1801BEC64 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z @ 0x1801BED34 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1801BEE18 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z @ 0x1801BEEEC (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800024CC (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x1800305A0 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18006A658 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D28 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1EF0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1801BC294 (--$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA.c)
 *     _lambda_75e16578a71f6480278730ff69504c51_::operator() @ 0x1801BD83C (_lambda_75e16578a71f6480278730ff69504c51_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BF4EC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801CFBC8 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        _WORD *a2,
        wchar_t *a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  int v8; // r13d
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  bool v18; // al
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // rdx
  int v22; // eax
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v28[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v30; // [rsp+78h] [rbp-88h]
  wchar_t *v31; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v32[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[9]; // [rsp+98h] [rbp-68h] BYREF
  char *v34[4]; // [rsp+E0h] [rbp-20h] BYREF
  char *v35; // [rsp+100h] [rbp+0h] BYREF
  bool v36; // [rsp+120h] [rbp+20h]
  bool v37; // [rsp+121h] [rbp+21h]
  __int64 v38; // [rsp+124h] [rbp+24h]
  int v39; // [rsp+12Ch] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v8 = a4;
  v12 = 0LL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v24 = a8;
    v13 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v13 = (unsigned int)a7;
    v25 = v13;
    v26 = a6;
    v27 = a5;
    v31 = a3;
    *(_QWORD *)v28 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (int)&unk_180328A2A,
      v12,
      a4,
      (const wchar_t **)v28,
      (const wchar_t **)&v31,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24);
    v12 = 0LL;
  }
  if ( !a2 )
  {
    v14 = -2147024809;
    v15 = 1359LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v14);
    goto LABEL_37;
  }
  if ( !a3 )
  {
    v14 = -2147024809;
    v15 = 1364LL;
    goto LABEL_18;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803859B8, v12, 0LL) )
  {
    v16 = 1370LL;
LABEL_12:
    v17 = 21LL;
LABEL_13:
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v16,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v17);
    goto LABEL_37;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803859D0, v12, 0LL) )
  {
    v16 = 1376LL;
    goto LABEL_12;
  }
  if ( (dword_180385B10 & 4) == 0 )
  {
    v14 = -2017123067;
    v15 = 1382LL;
    goto LABEL_18;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, v12, 0LL) )
    {
      v16 = 1390LL;
      goto LABEL_12;
    }
    v18 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                           + 1));
    v12 = 0LL;
    if ( !v18 )
    {
      v17 = 1222LL;
      v16 = 1396LL;
      goto LABEL_13;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, v12, 0LL) )
    {
      v16 = 1405LL;
      goto LABEL_12;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                      + 1)) )
    {
      v17 = 639LL;
      v16 = 1411LL;
      goto LABEL_13;
    }
  }
  std::wstring::wstring(v34, a2, v12, a4);
  std::wstring::wstring(&v35, a3, v19, v20);
  v36 = a5 != 0;
  v37 = v8 != 0;
  v38 = a7;
  v39 = -2017128408;
  std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
    &v29,
    (__int64)v34);
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((char *)v34);
  wil::details::ResetEvent(*(wil::details **)(a1 + 488), v21);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(qword_1803859B8, &v29);
  if ( a8 )
  {
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    v14 = 0;
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v32,
      &v29);
    v33[0] = off_1802D4FD8;
    v33[1] = v32[0];
    v33[2] = v32[1];
    v33[7] = v33;
    v22 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
            a1,
            *(_QWORD *)(a1 + 488),
            120000LL,
            v33);
    v14 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v22);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
  }
LABEL_37:
  lambda_75e16578a71f6480278730ff69504c51_::operator()();
  return v14;
}
