/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0148960
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C01487D4 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C0149330 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C0209EC8,
      dword_1C0209ECC,
      dword_1C0209EC4,
      dword_1C0209EBC,
      dword_1C0209EB8,
      dword_1C0209EB4);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0209ED0, 0);
}
