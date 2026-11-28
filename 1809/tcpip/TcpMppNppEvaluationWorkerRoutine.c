/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0146C00
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0146AA4 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C01475D0 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C0206128,
      dword_1C020612C,
      dword_1C0206124,
      dword_1C020611C,
      dword_1C0206118,
      dword_1C0206114);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0206130, 0);
}
