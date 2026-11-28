/*
 * XREFs of _lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator() @ 0x180215EC8
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     wil::details::lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___::_lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___ @ 0x180215EA8 (wil--details--lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___--_lambda_call__lambda_bef5.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000AC88 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800E8958 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x180215FB8 (-CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209@@@details@wil@@QEAA_NXZ @ 0x1802181B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAft.c)
 */

char __fastcall lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator()(int **a1)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  int *v8; // [rsp+68h] [rbp+20h] BYREF

  LOBYTE(v2) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_28920209>::GetImpl'::`2'::impl);
  if ( !(_BYTE)v2 )
  {
    v2 = **a1 & 0x1FFF0000;
    if ( v2 == 89653248 )
    {
      Microsoft::Diagnostics::TraceSlot::CacheWprError(
        (Microsoft::Diagnostics::TraceSlot *)a1[1],
        **a1,
        (const unsigned __int64 *)(*(_QWORD *)a1[2] + 24LL));
      LOBYTE(v2) = Microsoft::Diagnostics::BlackBox::LogEvent(
                     (__int64)&qword_1803801D8,
                     9,
                     *(_WORD *)*a1,
                     HIDWORD(*(_QWORD *)(*(_QWORD *)a1[2] + 24LL)),
                     *(unsigned int *)(*(_QWORD *)a1[2] + 24LL));
      if ( *(_DWORD *)&CallbackContext > 2u )
      {
        LOBYTE(v2) = tlgKeywordOn((__int64)&CallbackContext, 64LL);
        if ( (_BYTE)v2 )
        {
          v7 = *(_QWORD *)(*(_QWORD *)a1[2] + 24LL);
          v8 = a1[3];
          v6 = **a1;
          LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
                         v6,
                         byte_18032B33D,
                         v3,
                         v4,
                         (__int64)&v6,
                         (__int64 *)&v8,
                         (__int64)&v7);
        }
      }
    }
  }
  return v2;
}
