/*
 * XREFs of ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180255D64
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801096F0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180012984 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::_Mutex_base *v2; // rbx
  void **v3; // rsi
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 1874) = 1;
  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
  if ( *((_BYTE *)this + 1873) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803305E5);
LABEL_5:
    std::_Mutex_base::unlock(v2);
    return;
  }
  if ( *((_BYTE *)this + 1872) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803305A5);
    goto LABEL_5;
  }
  std::_Mutex_base::unlock(v2);
  v3 = (void **)((char *)this + 160);
  if ( (unsigned __int64)(*((_QWORD *)this + 20) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v3, 0x7D0u) )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18033062A);
      std::_Mutex_base::lock(v2);
      v4 = (_QWORD *)*((_QWORD *)this + 236);
      if ( v4 )
        sqlite3_interrupt(*v4);
      std::_Mutex_base::unlock(v2);
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
      v5 = (_QWORD *)*((_QWORD *)this + 278);
      if ( v5 )
        sqlite3_interrupt(*v5);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2144));
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v3, 0x1388u) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xB4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v6);
        __debugbreak();
      }
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 20,
      0LL);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
}
