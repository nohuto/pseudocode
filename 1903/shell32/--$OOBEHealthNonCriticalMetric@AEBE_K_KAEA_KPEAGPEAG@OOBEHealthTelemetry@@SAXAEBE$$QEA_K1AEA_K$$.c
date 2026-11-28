/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804BEB40
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1804BF3DC (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x1804C080C (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        LPCWSTR *a6)
{
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+38h] [rbp-59h] BYREF
  void *v15; // [rsp+58h] [rbp-39h]
  __int64 v16; // [rsp+60h] [rbp-31h]
  __int64 v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-19h]
  __int64 v20; // [rsp+80h] [rbp-11h]
  __int64 v21; // [rsp+88h] [rbp-9h]
  __int64 v22; // [rsp+90h] [rbp-1h]
  _BYTE v23[16]; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v24[16]; // [rsp+A8h] [rbp+17h] BYREF

  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      v10 = *a5;
      v15 = &unk_18061FCF1;
      v18 = 8LL;
      v20 = 8LL;
      v22 = 8LL;
      v16 = 1LL;
      v17 = a2;
      v19 = a3;
      v21 = a4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, *a6);
      LOBYTE(v9) = TlgWrite(v11, &unk_1805F32EE, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v9;
}
