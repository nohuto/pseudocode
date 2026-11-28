/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1803E2E58
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1803E387C (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x1803E5D30 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LPCWSTR *a5,
        LPCWSTR *a6)
{
  __int64 v9; // rax
  TraceLoggingHProvider v10; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+48h] [rbp-59h] BYREF
  void *v14; // [rsp+68h] [rbp-39h]
  __int64 v15; // [rsp+70h] [rbp-31h]
  __int64 v16; // [rsp+78h] [rbp-29h]
  __int64 v17; // [rsp+80h] [rbp-21h]
  __int64 v18; // [rsp+88h] [rbp-19h]
  __int64 v19; // [rsp+90h] [rbp-11h]
  __int64 v20; // [rsp+98h] [rbp-9h]
  __int64 v21; // [rsp+A0h] [rbp-1h]
  _BYTE v22[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v23[16]; // [rsp+B8h] [rbp+17h] BYREF

  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      v14 = &unk_1804D2E28;
      v15 = 1LL;
      v16 = a2;
      v17 = 8LL;
      v18 = a3;
      v19 = 8LL;
      v20 = a4;
      v21 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, *a5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, *a6);
      LOBYTE(v9) = TlgWrite(v10, &unk_1804A3A15, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v9;
}
