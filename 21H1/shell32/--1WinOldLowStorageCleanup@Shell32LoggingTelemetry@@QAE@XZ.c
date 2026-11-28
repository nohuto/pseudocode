/*
 * XREFs of ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAE@XZ @ 0x69A79EFB
 * Callers:
 *     ??1_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@XZ @ 0x6998B0C6 (--1_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@XZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x6998B380 (--_G-$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@UA.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 */

void __thiscall Shell32LoggingTelemetry::WinOldLowStorageCleanup::~WinOldLowStorageCleanup(
        Shell32LoggingTelemetry::WinOldLowStorageCleanup *this)
{
  struct Shell32Logging *v2; // eax

  *(_DWORD *)this = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset((char **)this + 46);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 43);
  wil::details::StoredCallContextInfo::ClearMessage((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)((char *)this + 68));
  if ( *((_DWORD *)this + 7) == 1 )
  {
    *((_DWORD *)this + 7) = 2;
    v2 = Shell32Logging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 36));
  }
  *((_DWORD *)this + 7) = 3;
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::WinOldLowStorageCleanup *)((char *)this + 4));
}
