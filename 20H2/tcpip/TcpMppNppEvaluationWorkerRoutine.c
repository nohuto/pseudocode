/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0113B40
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C01139C0 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C01146F0 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C0207F88,
      dword_1C0207F8C,
      dword_1C0207F84,
      dword_1C0207F7C,
      dword_1C0207F78,
      dword_1C0207F74);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0207F90, 0);
}
