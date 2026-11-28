/*
 * XREFs of ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180004668
 * Callers:
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18000458C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180007D2C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800E4424 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800E44A0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800E4564 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800E45E0 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x1800E4678 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800E4734 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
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
