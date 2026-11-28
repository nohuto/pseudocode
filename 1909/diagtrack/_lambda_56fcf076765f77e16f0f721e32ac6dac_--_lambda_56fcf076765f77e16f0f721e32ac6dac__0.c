/*
 * XREFs of _lambda_56fcf076765f77e16f0f721e32ac6dac_::_lambda_56fcf076765f77e16f0f721e32ac6dac__0 @ 0x1800D2B68
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800D5158 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_56fcf076765f77e16f0f721e32ac6dac_::_lambda_56fcf076765f77e16f0f721e32ac6dac__0(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = 0LL;
  a1[3] = 0LL;
  v8 = a3[1];
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  a1[2] = *a3;
  a1[3] = a3[1];
  a1[4] = 0LL;
  a1[5] = 0LL;
  v9 = a4[1];
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
  a1[4] = *a4;
  a1[5] = a4[1];
  a1[6] = 0LL;
  a1[7] = 0LL;
  v10 = a5[1];
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
  a1[6] = *a5;
  a1[7] = a5[1];
  a1[8] = 0LL;
  a1[9] = 0LL;
  v11 = a6[1];
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  a1[8] = *a6;
  a1[9] = a6[1];
  a1[10] = 0LL;
  a1[11] = 0LL;
  v12 = a7[1];
  if ( v12 )
    _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
  a1[10] = *a7;
  a1[11] = a7[1];
  return a1;
}
