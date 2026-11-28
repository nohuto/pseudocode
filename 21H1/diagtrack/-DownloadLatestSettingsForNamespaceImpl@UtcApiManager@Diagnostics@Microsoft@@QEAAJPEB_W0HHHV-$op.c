/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801C11B0
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1801C0E44 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z @ 0x1801C0F14 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z @ 0x1801C0FF8 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z @ 0x1801C10CC (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800024CC (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180015BB0 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180037748 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18004D0D0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5DA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800B5F70 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1801BE494 (--$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA.c)
 *     _lambda_75e16578a71f6480278730ff69504c51_::operator() @ 0x1801BFA24 (_lambda_75e16578a71f6480278730ff69504c51_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C16CC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801D1E2C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        _WORD *a2,
        wchar_t *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r9
  bool v19; // al
  void *v20; // rdx
  int v21; // eax
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v27[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v29; // [rsp+78h] [rbp-88h]
  wchar_t *v30; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v32[9]; // [rsp+98h] [rbp-68h] BYREF
  char *v33[4]; // [rsp+E0h] [rbp-20h] BYREF
  char *v34; // [rsp+100h] [rbp+0h] BYREF
  bool v35; // [rsp+120h] [rbp+20h]
  bool v36; // [rsp+121h] [rbp+21h]
  __int64 v37; // [rsp+124h] [rbp+24h]
  int v38; // [rsp+12Ch] [rbp+2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v12 = 0LL;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v23 = a8;
    v14 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v14 = (unsigned int)a7;
    v24 = v14;
    v25 = a6;
    v26 = a5;
    v30 = a3;
    *(_QWORD *)v27 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      (int)&unk_1803248EA,
      v12,
      v13,
      (const wchar_t **)v27,
      (const wchar_t **)&v30,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23);
    v12 = 0LL;
  }
  if ( !a2 )
  {
    v15 = -2147024809;
    v16 = 1359LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v15);
    goto LABEL_37;
  }
  if ( !a3 )
  {
    v15 = -2147024809;
    v16 = 1364LL;
    goto LABEL_18;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803807D8, v12, 0LL) )
  {
    v17 = 1370LL;
LABEL_12:
    v18 = 21LL;
LABEL_13:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v17,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v18);
    goto LABEL_37;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803807F0, v12, 0LL) )
  {
    v17 = 1376LL;
    goto LABEL_12;
  }
  if ( (dword_180380930 & 4) == 0 )
  {
    v15 = -2017123067;
    v16 = 1382LL;
    goto LABEL_18;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180380880 + 1, v12, 0LL) )
    {
      v17 = 1390LL;
      goto LABEL_12;
    }
    v19 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880
                                                                           + 1));
    v12 = 0LL;
    if ( !v19 )
    {
      v18 = 1222LL;
      v17 = 1396LL;
      goto LABEL_13;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180380880 + 1, v12, 0LL) )
    {
      v17 = 1405LL;
      goto LABEL_12;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880
                                                                      + 1)) )
    {
      v18 = 639LL;
      v17 = 1411LL;
      goto LABEL_13;
    }
  }
  std::wstring::wstring(v33, a2);
  std::wstring::wstring(&v34, a3);
  v35 = a5 != 0;
  v36 = a4 != 0;
  v37 = a7;
  v38 = -2017128408;
  std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
    &v28,
    (__int64)v33);
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((char *)v33);
  wil::details::ResetEvent(*(wil::details **)(a1 + 488), v20);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(qword_1803807D8, &v28);
  if ( a8 )
  {
    if ( v29 )
      std::_Ref_count_base::_Decref(v29);
    v15 = 0;
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v31,
      &v28);
    v32[0] = off_1802D2078;
    v32[1] = v31[0];
    v32[2] = v31[1];
    v32[7] = v32;
    v21 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
            a1,
            *(_QWORD *)(a1 + 488),
            120000LL,
            v32);
    v15 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v21);
    if ( v29 )
      std::_Ref_count_base::_Decref(v29);
  }
LABEL_37:
  lambda_75e16578a71f6480278730ff69504c51_::operator()();
  return v15;
}
