/*
 * XREFs of ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1802155E8
 * Callers:
 *     _lambda_d835d5cc5b2db990f242b62d2efb193b_::operator() @ 0x1800BAAAC (_lambda_d835d5cc5b2db990f242b62d2efb193b_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180215A64 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x18021C62C (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 */

PWSExperienceManagerTelemetry::CustomApplicationLaunch *__fastcall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *result,
        const char *a2,
        bool a3)
{
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    result,
    a2,
    a3);
  result->__vftable = (PWSExperienceManagerTelemetry::CustomApplicationLaunch_vtbl *)PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity(result);
  return result;
}
