/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18040A604
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18040A464 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18000E8B8 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800ACC24 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _alloca_probe @ 0x1800CB950 (_alloca_probe.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x18040A6C8 (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  size_t v3; // rdx
  unsigned __int64 *v4; // r9
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  unsigned int v8; // [rsp+20h] [rbp-1048h]
  unsigned __int16 *v9[2]; // [rsp+40h] [rbp-1028h] BYREF
  unsigned __int16 v10[2048]; // [rsp+50h] [rbp-1018h] BYREF
  __int64 v11; // [rsp+1080h] [rbp+18h] BYREF
  va_list va; // [rsp+1080h] [rbp+18h]
  __int64 v13; // [rsp+1088h] [rbp+20h]
  va_list va1; // [rsp+1090h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  memset_0(v10, 0, sizeof(v10));
  v9[0] = 0LL;
  StringCchVPrintfExW(v10, v3, v9, v4, v8, a2, va);
  v6 = *(_DWORD **)(wil::details::static_lazy<DisplayPickerHelperLogging>::get(
                      v5,
                      _lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v6 > 5u )
  {
    v9[0] = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v6,
      (unsigned __int8 *)&unk_1804DD25C,
      0LL,
      v7,
      (const WCHAR **)v9);
  }
}
