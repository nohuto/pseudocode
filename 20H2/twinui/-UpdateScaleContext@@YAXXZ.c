/*
 * XREFs of ?UpdateScaleContext@@YAXXZ @ 0x180405824
 * Callers:
 *     ??R?$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ @ 0x180130830 (--R-$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1804059A4 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void __fastcall UpdateScaleContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
}
