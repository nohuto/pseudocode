/*
 * XREFs of ?ContainerNotificationCallback@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@SAXPEAU_CMS_CONTAINER_NOTIFICATION@@PEAX@Z @ 0x180277F90
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000DBE4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback(
        struct _CMS_CONTAINER_NOTIFICATION *a1,
        void *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char *v4; // r9
  const wchar_t *v5; // rax
  char v6; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v7; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
  {
    v5 = (const wchar_t *)(v3 + 136);
    if ( *(_QWORD *)(v3 + 160) >= 8uLL )
      v5 = *(const wchar_t **)v5;
    v7 = v5;
    v6 = *v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v2,
      byte_180335BDF,
      v3,
      (__int64)v4,
      (__int64)&v6,
      &v7);
  }
}
