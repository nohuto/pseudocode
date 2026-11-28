/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x14006F838
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400709F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x140076880 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

int __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        LPCWSTR *a6)
{
  __int64 v9; // rax
  __int64 v10; // r10
  const WCHAR *v11; // rdx
  TraceLoggingHProvider v12; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+38h] [rbp-59h] BYREF
  void *v16; // [rsp+58h] [rbp-39h]
  __int64 v17; // [rsp+60h] [rbp-31h]
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  __int64 v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  _BYTE v24[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v25[16]; // [rsp+A8h] [rbp+17h] BYREF

  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v10 + 24) & 0x200000000000LL;
    if ( v9 == *(_QWORD *)(v10 + 24) )
    {
      v11 = *a5;
      v16 = &unk_1400A6FB0;
      v19 = 8LL;
      v21 = 8LL;
      v23 = 8LL;
      v17 = 1LL;
      v18 = a2;
      v20 = a3;
      v22 = a4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, *a6);
      LODWORD(v9) = TlgWrite(v12, &unk_1400A3A7C, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v9;
}
