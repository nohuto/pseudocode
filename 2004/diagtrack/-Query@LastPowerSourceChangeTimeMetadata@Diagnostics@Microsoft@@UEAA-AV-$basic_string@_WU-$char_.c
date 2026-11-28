/*
 * XREFs of ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800550A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180006618 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180055150 (-Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

wchar_t *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Query(wchar_t *a1, wchar_t *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  const wchar_t *v7; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update((Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *)a1);
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037A250 & 0x402) != 0
    && (qword_18037A258 & 0x402) == qword_18037A258 )
  {
    v7 = a1 + 12;
    if ( *((_QWORD *)a1 + 6) >= 8uLL )
      v7 = *(const wchar_t **)v7;
    v9 = v7;
    v8 = *((_QWORD *)a1 + 2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
      1026LL,
      byte_18032782A,
      v4,
      v5,
      (__int64)&v8,
      &v9);
  }
  std::_Integral_to_string<wchar_t,unsigned __int64>(a2);
  return a2;
}
