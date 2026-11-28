/*
 * XREFs of ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018C968
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180189D60 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     wistd::__function::__func__lambda_978d9da89e4c4ea8ca2b182aafd47e81__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18018B280 (wistd--__function--__func__lambda_978d9da89e4c4ea8ca2b182aafd47e81__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005DC4 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800E1F5C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016C23C (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::UpdateActivePolicyCode(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  int String; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const wchar_t *v6; // rax
  const wchar_t *v7; // rax
  const wchar_t *v8; // [rsp+38h] [rbp-19h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-11h] BYREF
  __int128 v10; // [rsp+48h] [rbp-9h] BYREF
  __int128 v11; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp+17h] BYREF
  char *v13[2]; // [rsp+78h] [rbp+27h] BYREF
  __m128i si128; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  v10 = *(_OWORD *)&off_1802DB4A0;
  v11 = *(_OWORD *)&off_1802DB4B0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v11,
             (unsigned __int64)&v10,
             (__int64)v13);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x238,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)String);
  if ( std::operator!=<wchar_t>((char *)v13, (_QWORD *)this + 95) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v6 = (const wchar_t *)v13;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = (const wchar_t *)v13[0];
      v8 = v6;
      v7 = (const wchar_t *)((char *)this + 760);
      if ( *((_QWORD *)this + 98) >= 8uLL )
        v7 = (const wchar_t *)*((_QWORD *)this + 95);
      v9 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v3,
        byte_1803246B4,
        v4,
        v5,
        &v9,
        &v8);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v12,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 680));
    std::wstring::operator=((__int64)this + 760, (__int64)v13);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A30 + 1, 0LL, 0LL) )
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyPolicyCodeUpdate(*(&xmmword_180385A30 + 1));
  }
  std::wstring::_Tidy_deallocate(v13);
}
