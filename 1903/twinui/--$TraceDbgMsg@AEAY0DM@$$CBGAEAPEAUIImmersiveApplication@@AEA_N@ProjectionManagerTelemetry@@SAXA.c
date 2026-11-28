/*
 * XREFs of ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x180067B74
 * Callers:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800079AC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1800426E0 (-IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
        const wchar_t *<args_0>,
        IImmersiveApplication **<args_1>,
        bool *<args_2>)
{
  wil::details::static_lazy<ProjectionManagerTelemetry> *v6; // rcx
  ProjectionManagerTelemetry *v7; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((unsigned __int8)<args_0>, (unsigned __int64)<args_1>) )
  {
    v7 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v6,
           (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v7, <args_0>, *<args_1>, *<args_2>);
  }
}
