/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BAA20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800055B4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800AF978 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801BA830 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801BB26C (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        __int64 *a3)
{
  __int64 v3; // r9
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  int v10; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a3;
  if ( *a3 )
    v7 = *(_QWORD *)(v3 + 8);
  else
    v7 = -1LL;
  if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 32784LL) )
  {
    v11 = v7;
    v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      byte_180323C46,
      (__int64)a3,
      v3,
      (__int64)&v10,
      (__int64)&v11);
    v3 = *a3;
  }
  if ( v3 )
  {
    if ( *Microsoft::Diagnostics::IoRequest::GetType((_BYTE *)v3, &v10, (__int64)a3) )
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v7, a2);
    else
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(a2);
  }
  return 0LL;
}
