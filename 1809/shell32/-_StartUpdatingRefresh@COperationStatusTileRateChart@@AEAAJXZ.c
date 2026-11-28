/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802DF7B8
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802E1858 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___ @ 0x1802CA0F0 (DirectUI--SimpleTimer--SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1802CC960 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_StartUpdatingRefresh(COperationStatusTileRateChart *this)
{
  int v2; // edi
  __int64 v3; // rax
  COperationStatusTileRateChart *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 516) == 1 )
  {
    v2 = 0;
  }
  else
  {
    v5 = this;
    v2 = DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___(*((_QWORD *)this + 257), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 257);
    *((_DWORD *)this + 516) = 1;
    *(_DWORD *)(v3 + 16) = 1032268546;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 257),
      *(float *)(*((_QWORD *)this + 257) + 16LL));
  }
  return (unsigned int)v2;
}
