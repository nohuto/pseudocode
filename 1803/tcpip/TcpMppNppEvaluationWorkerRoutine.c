/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0108D40
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0108BF0 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C0109A30 (WPP_SF_DDDDDD.c)
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v0,
      v1,
      (unsigned int)dword_1C01E90A8,
      dword_1C01E90AC,
      dword_1C01E90A4,
      dword_1C01E909C,
      dword_1C01E9098,
      dword_1C01E9094);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C01E90B0, 0);
}
