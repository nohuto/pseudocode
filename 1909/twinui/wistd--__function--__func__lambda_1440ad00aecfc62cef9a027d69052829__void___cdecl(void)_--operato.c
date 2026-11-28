/*
 * XREFs of wistd::__function::__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl(void)_::operator() @ 0x18012F1C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18043F3A8 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl_void__::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r8

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Start, a3);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McTemplateU0((__int64)ApplicabilityEngine_ETW_Provider_Context, (__int64)&UpdateScaleContext_Stop, v3);
}
