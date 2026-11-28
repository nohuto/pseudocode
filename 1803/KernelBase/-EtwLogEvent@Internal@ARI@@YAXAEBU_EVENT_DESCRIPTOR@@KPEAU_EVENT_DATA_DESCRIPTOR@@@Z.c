/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800D1644
 * Callers:
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800D14AC (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800D1520 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800D15D0 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800D16C8 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x1800D175C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1800D1824 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800D18D0 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800D1958 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ARI::Internal::EtwLogEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData,
        struct _EVENT_DATA_DESCRIPTOR *a4)
{
  ULONGLONG RegHandle; // [rsp+48h] [rbp+20h] BYREF

  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle)
    && !(unsigned int)EventSetInformation(
                        RegHandle,
                        2LL,
                        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
                        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, UserDataCount, UserData);
    EtwEventUnregister(RegHandle);
  }
}
