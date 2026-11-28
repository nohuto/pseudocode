/*
 * XREFs of ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18001B648
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18001AFC0 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x1801DC12C (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked_(EdgeTelemetry *this, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  int *v8; // [rsp+50h] [rbp-38h]
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]
  int *v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]
  int v14; // [rsp+98h] [rbp+10h] BYREF
  int v15; // [rsp+A0h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v3 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(this);
  v5 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(v4, v3) + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x200000000000uLL) )
    {
      v10 = 0;
      v13 = 0;
      v8 = &v14;
      v11 = &v15;
      v9 = 4;
      v12 = 4;
      TlgWrite(v6, &unk_1804DF890, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
