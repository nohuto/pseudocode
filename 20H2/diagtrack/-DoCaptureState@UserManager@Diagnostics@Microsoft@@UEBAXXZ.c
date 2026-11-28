/*
 * XREFs of ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180186780
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@34AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180005978 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteT.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::DoCaptureState(Microsoft::Diagnostics::UserManager *this)
{
  int *v2; // r15
  __int64 *v3; // r12
  __int64 *j; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  const wchar_t *v9; // rax
  int *i; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  const char *v13; // r9
  const wchar_t *v14; // [rsp+50h] [rbp-58h] BYREF
  const wchar_t *v15; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v16[72]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v18; // [rsp+B0h] [rbp+8h] BYREF
  int v19; // [rsp+B8h] [rbp+10h] BYREF
  int v20; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803242E6);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v16,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
    v2 = (int *)*((_QWORD *)this + 33);
    for ( i = (int *)*((_QWORD *)this + 32); i != v2; i += 8 )
    {
      v3 = (__int64 *)*((_QWORD *)i + 2);
      for ( j = (__int64 *)*((_QWORD *)i + 1); j != v3; j += 10 )
      {
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
        {
          v21 = *j;
          v8 = (const wchar_t *)(j + 5);
          if ( (unsigned __int64)j[8] >= 8 )
            v8 = *(const wchar_t **)v8;
          v14 = v8;
          v18 = *((_DWORD *)j + 18);
          v9 = (const wchar_t *)(j + 1);
          if ( (unsigned __int64)j[4] >= 8 )
            v9 = *(const wchar_t **)v9;
          v15 = v9;
          v19 = *i;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
            v5,
            byte_180324276,
            v6,
            v7,
            (__int64)&v19,
            &v15,
            (__int64)&v18,
            &v14,
            (__int64)&v21);
        }
      }
    }
    if ( *(_DWORD *)&CallbackContext > 5u )
    {
      if ( tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
      {
        v20 = *((_DWORD *)this + 70);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_1803241F1,
          v11,
          v12,
          (__int64)&v20);
      }
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_1803241C4);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x46A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v13);
  }
}
