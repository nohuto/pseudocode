/*
 * XREFs of ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV?$optional@K@std@@@Z @ 0x1801BF2FC
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1801BEB0C (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHI@Z @ 0x1801BEBAC (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHI@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004AEC (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x18006A658 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D28 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1EF0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801B1D1C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801CFBC8 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsImpl(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4)
{
  unsigned int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v18[8]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = (unsigned int)a2;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v16 = v9;
    v17 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_180328665,
      v9,
      v10,
      (__int64)&v17,
      (__int64)&v16);
  }
  if ( (dword_180385B10 & 4) == 0 )
  {
    v11 = -2017123067;
    v12 = 2323LL;
    goto LABEL_22;
  }
  if ( !v6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, 0LL, 0LL) )
    {
      v13 = 2331LL;
LABEL_9:
      v14 = 21LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v14);
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                           + 1)) )
    {
      v14 = 1222LL;
      v13 = 2337LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v14);
    }
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, 0LL, 0LL) )
    {
      v13 = 2346LL;
      goto LABEL_9;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                      + 1)) )
    {
      v14 = 639LL;
      v13 = 2352LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v14);
    }
  }
  wil::details::ResetEvent(*(wil::details **)(a1 + 488), a2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803859B8, 0LL, 0LL) )
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)qword_1803859B8, 1, 1, a4);
  v18[0] = off_1802D4FA8;
  v18[7] = v18;
  v11 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
          a1,
          *(_QWORD *)(a1 + 488),
          120000LL,
          v18);
  if ( (v11 & 0x80000000) == 0 )
    return v11;
  v12 = 2366LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v11);
  return v11;
}
