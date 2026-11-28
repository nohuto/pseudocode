/*
 * XREFs of ?Update@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004BC70
 * Callers:
 *     ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18004B9C0 (-Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ??$make_shared@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1801DFBAC (--$make_shared@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_pt.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004160 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  bool v6; // sf
  bool v7; // dl
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v10; // [rsp+48h] [rbp+10h] BYREF
  char SystemInformation; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+51h] [rbp+19h]

  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v6 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v6 = v3 < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3,
      v8);
    JUMPOUT(0x18004BD25LL);
  }
  v7 = v12 == 0;
  *((_BYTE *)this + 16) = v12 == 0;
  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037D248 & 0x402) != 0
    && (qword_18037D250 & 0x402) == qword_18037D250 )
  {
    v10 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_18032A094,
      1026LL,
      v5,
      (__int64)&v10);
  }
}
