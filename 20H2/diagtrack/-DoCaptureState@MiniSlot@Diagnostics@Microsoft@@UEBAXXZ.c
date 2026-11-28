/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180220220
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x18000B0CC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByV.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180214B50 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180220794 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802207CC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        __int64 ***this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // r9
  __int64 **v6; // r12
  __int64 *i; // rbx
  const wchar_t *v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // r13
  unsigned __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const wchar_t *v15; // rax
  bool IsMiniContentPermitted; // [rsp+50h] [rbp-B8h] BYREF
  bool IsMiniPermitted; // [rsp+51h] [rbp-B7h] BYREF
  int v18; // [rsp+54h] [rbp-B4h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v22; // [rsp+70h] [rbp-98h] BYREF
  char *v23[5]; // [rsp+80h] [rbp-88h] BYREF
  int v24; // [rsp+A8h] [rbp-60h]
  int v25; // [rsp+ACh] [rbp-5Ch]
  bool *p_IsMiniContentPermitted; // [rsp+B0h] [rbp-58h]
  int v27; // [rsp+B8h] [rbp-50h]
  int v28; // [rsp+BCh] [rbp-4Ch]
  int *v29; // [rsp+C0h] [rbp-48h]
  int v30; // [rsp+C8h] [rbp-40h]
  int v31; // [rsp+CCh] [rbp-3Ch]
  const wchar_t **v32; // [rsp+D0h] [rbp-38h]
  int v33; // [rsp+D8h] [rbp-30h]
  int v34; // [rsp+DCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803305D3);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState((Microsoft::Diagnostics::TraceSlot *)this, a2, a3, a4);
  try
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
    {
      v19 = (const wchar_t *)this[110];
      v18 = *((_DWORD *)this + 232);
      IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      v32 = &v19;
      v33 = 8;
      v34 = 0;
      v29 = &v18;
      v30 = 4;
      v31 = 0;
      p_IsMiniContentPermitted = &IsMiniContentPermitted;
      v27 = 1;
      v28 = 0;
      v23[4] = (char *)&IsMiniPermitted;
      v24 = 1;
      v25 = 0;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&CallbackContext,
        (unsigned __int8 *)dword_1803304D6,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    }
    v6 = this[109];
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      v8 = (const wchar_t *)(i + 2);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v23);
      v9 = (__int64 *)i[9];
      v10 = (__int64 *)i[10];
      while ( v9 != v10 )
      {
        v11 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, *v9);
        Microsoft::Diagnostics::WideStringStream::operator<<(v11, L" ");
        ++v9;
      }
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
      {
        v15 = (const wchar_t *)v23;
        if ( v23[3] >= (char *)8 )
          v15 = (const wchar_t *)v23[0];
        v19 = v15;
        v20 = (i[10] - i[9]) >> 3;
        v18 = *((_DWORD *)i + 16);
        v21 = i + 6;
        if ( (unsigned __int64)i[5] >= 8 )
          v8 = *(const wchar_t **)v8;
        v22 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
          v12,
          byte_180330547,
          v13,
          v14,
          &v22,
          (__int64 *)&v21,
          (__int64)&v18,
          (__int64)&v20,
          &v19);
      }
      std::wstring::_Tidy_deallocate(v23);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x44B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v5);
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803305A9);
}
