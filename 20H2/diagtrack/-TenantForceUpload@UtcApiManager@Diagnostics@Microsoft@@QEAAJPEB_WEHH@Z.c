/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1801CF44C
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x18023B740 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800032EC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemp.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800050D4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1D28 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E1EF0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180128074 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180151C08 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18016C0E0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_23afc6e2b999340f3db16d89649faf07_::operator() @ 0x1801BD250 (_lambda_23afc6e2b999340f3db16d89649faf07_--operator().c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236264 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023C4F0 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        PSID *this,
        const wchar_t *a2,
        char a3,
        int a4,
        int a5)
{
  unsigned int v9; // ebx
  int v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  _FILETIME v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v29; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v30[16]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v31[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  _QWORD v34[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-60h]
  __int128 v36; // [rsp+B8h] [rbp-50h]
  __int128 v37; // [rsp+C8h] [rbp-40h]
  _BYTE v38[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v40; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v41; // [rsp+108h] [rbp+0h] BYREF
  __int128 v42; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  char v44; // [rsp+160h] [rbp+58h] BYREF

  if ( a2 )
  {
    v10 = a5;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    {
      v26 = v10;
      v27 = a4;
      v44 = a3;
      *(_QWORD *)v31 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (int)&unk_1803281AF,
        v12,
        v13,
        (const wchar_t **)v31,
        (__int64)&v44,
        (__int64)&v27,
        (__int64)&v26);
    }
    v32 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v38,
      (std::_Mutex_base *)(this + 1));
    if ( !v38[8] )
    {
      v9 = -2017128405;
      v14 = 2277838891LL;
      v15 = 3560LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v14);
      goto LABEL_43;
    }
    v39 = *(_OWORD *)&off_1802DBF38;
    *(_QWORD *)&v35 = a2;
    v16 = -1LL;
    v17 = -1LL;
    do
      ++v17;
    while ( a2[v17] );
    *((_QWORD *)&v35 + 1) = v17;
    v40 = v35;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v40, (__int64 *)&v39) )
    {
      v18 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this);
      v9 = v18;
      if ( v18 < 0 )
      {
        v14 = (unsigned int)v18;
        v15 = 3566LL;
        goto LABEL_13;
      }
    }
    if ( (a3 & 7) == 0 )
    {
      v9 = -2147024809;
      v14 = 2147942487LL;
      v15 = 3572LL;
      goto LABEL_13;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A30 + 1, 0LL, 0LL) )
    {
      v19 = 3578LL;
LABEL_18:
      v20 = 21LL;
LABEL_19:
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v19,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v20);
      goto LABEL_43;
    }
    if ( !a4 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, 0LL, 0LL) )
      {
        v19 = 3586LL;
        goto LABEL_18;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                             + 1)) )
      {
        v20 = 1222LL;
        v19 = 3592LL;
        goto LABEL_19;
      }
    }
    if ( !v10 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180385A60 + 1, 0LL, 0LL) )
      {
        v19 = 3601LL;
        goto LABEL_18;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60
                                                                        + 1)) )
      {
        v20 = 639LL;
        v19 = 3607LL;
        goto LABEL_19;
      }
    }
    v33 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v30,
      (std::_Mutex_base *)(this + 21));
    if ( v30[8] )
    {
      *(_QWORD *)&v36 = a2;
      v21 = -1LL;
      do
        ++v21;
      while ( a2[v21] );
      *((_QWORD *)&v36 + 1) = v21;
      v41 = v36;
      if ( (unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(xmmword_180385A90, &v41) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v22 = SystemTimeAsFileTime;
        *(_QWORD *)&v37 = a2;
        do
          ++v16;
        while ( a2[v16] );
        *((_QWORD *)&v37 + 1) = v16;
        v42 = v37;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          (__int64)*(&xmmword_180385A30 + 1),
          a3 & 1,
          (a3 & 2) != 0,
          (a3 & 4) != 0,
          &v42);
        GetSystemTimeAsFileTime(&v29);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
        {
          v34[0] = v23 - *(_QWORD *)&v22;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&CallbackContext,
            byte_18032816B,
            v23 - *(_QWORD *)&v22,
            v24,
            (__int64)v34);
        }
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
        v9 = 0;
        goto LABEL_43;
      }
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE24,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x490);
    }
    else
    {
      v9 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
LABEL_43:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v38);
    lambda_23afc6e2b999340f3db16d89649faf07_::operator()();
    return v9;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDCE,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v9;
}
