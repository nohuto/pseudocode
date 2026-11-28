/*
 * XREFs of ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180216D40
 * Callers:
 *     ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021E280 (-OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6; // di
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rax
  char v10; // [rsp+38h] [rbp-51h] BYREF
  char v11; // [rsp+39h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-49h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-29h] BYREF
  _DWORD *v15; // [rsp+80h] [rbp-9h]
  __int64 v16; // [rsp+88h] [rbp-1h]
  __int64 v17; // [rsp+90h] [rbp+7h]
  _DWORD v18[2]; // [rsp+98h] [rbp+Fh] BYREF
  char *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  char *v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
  {
    v4 = 2LL * *((unsigned __int8 *)this + 336);
    v13[0] = *(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 336));
    LOWORD(v13[1]) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_18032B5A9,
      v2,
      v3,
      (__int64 *)v13);
  }
  v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v5 )
    v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v6 = *((_BYTE *)this + 61);
    *(_OWORD *)v13 = 0LL;
    v12[0] = *((_QWORD *)this + 3);
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
           (__int64)this,
           (__int64)this + 8,
           v12,
           (__int64)v13,
           0) )
    {
      if ( *((_BYTE *)v13[0] + 1) || v6 )
        goto LABEL_16;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
      {
        v10 = 0;
        v11 = 0;
        v7 = 2LL * *((unsigned __int8 *)this + 336);
        v21 = &v10;
        v22 = 1LL;
        v19 = &v11;
        v20 = 1LL;
        v15 = v18;
        v16 = 2LL;
        v8 = (unsigned __int16)(2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v7 + 4));
        v17 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + v7);
        v18[0] = v8;
        v18[1] = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_18032B456,
          0LL,
          0LL,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v14);
      }
      LODWORD(v12[0]) = 16843009;
      WORD2(v12[0]) = 1;
    }
    else
    {
      LODWORD(v12[0]) = 65793;
      WORD2(v12[0]) = 1;
    }
    v9 = *(_QWORD *)this;
    BYTE6(v12[0]) = 0;
    (*(void (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, _QWORD *))(v9 + 184))(this, v12);
LABEL_16:
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
  }
}
