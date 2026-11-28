/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0148FD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0148E44 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C01499A0 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C0209EA8,
      dword_1C0209EAC,
      dword_1C0209EA4,
      dword_1C0209E9C,
      dword_1C0209E98,
      dword_1C0209E94);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0209EB0, 0);
}
