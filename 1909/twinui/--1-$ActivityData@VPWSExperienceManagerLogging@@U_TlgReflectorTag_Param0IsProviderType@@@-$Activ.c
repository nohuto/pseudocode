/*
 * XREFs of ??1?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18020C7A4
 * Callers:
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18020CBF0 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18020CC38 (--1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020F238 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802160E4 (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001BF34 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180078C6C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18014A1A0 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLogging@@P6AXXZ@Z @ 0x180215B5C (-get@-$static_lazy@VPWSExperienceManagerLogging@@@details@wil@@QEAAPEAVPWSExperienceManagerLoggi.c)
 */

void __fastcall wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = wil::details::static_lazy<PWSExperienceManagerLogging>::get(
           v2,
           lambda_9fad4907241141dd7653dcd0fa4ba47d_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<70368744177664,5>(*(const struct _TlgProvider_t **)(v3 + 8));
  }
  *(_DWORD *)a1 = 3;
}
