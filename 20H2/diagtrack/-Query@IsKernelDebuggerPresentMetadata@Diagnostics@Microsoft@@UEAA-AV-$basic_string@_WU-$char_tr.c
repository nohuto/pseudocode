/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18004B9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004160 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18004BAD4 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004BC70 (-Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *a1,
        void *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update(a1);
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037D248 & 0x402) != 0
    && (qword_18037D250 & 0x402) == qword_18037D250 )
  {
    LOBYTE(v7) = *((_BYTE *)a1 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      1026LL,
      byte_18032A0E4,
      v4,
      v5,
      (__int64)&v7);
  }
  std::_Integral_to_string<wchar_t,int>(a2);
  return a2;
}
