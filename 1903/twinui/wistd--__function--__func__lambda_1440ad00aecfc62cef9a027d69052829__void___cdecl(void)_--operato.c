/*
 * XREFs of wistd::__function::__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl(void)_::operator() @ 0x18012E420
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18043A098 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_1440ad00aecfc62cef9a027d69052829__void___cdecl_void__::operator()(
        __int64 a1,
        __int64 a2,
        const _GUID *a3)
{
  const _GUID *v3; // r8

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits[0] & 1) != 0 )
    McTemplateU0(&ApplicabilityEngine_ETW_Provider_Context, &UpdateScaleContext_Start, a3);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits[0] & 1) != 0 )
    McTemplateU0(&ApplicabilityEngine_ETW_Provider_Context, &UpdateScaleContext_Stop, v3);
}
