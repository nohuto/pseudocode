/*
 * XREFs of TcpMppInitialize @ 0x1C00D2330
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00D2110 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     TcpMppTerminate @ 0x1C01492D8 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0209E78, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    dword_1C0209ED8 |= 1u;
    _InterlockedExchange(&dword_1C0209EB4, -1);
    _InterlockedExchange(&dword_1C0209EB8, -1);
    dword_1C0209E34 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0209E38 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0209E20) = 0;
    dword_1C0209E08 = 0;
    dword_1C0209E0C = 0;
    qword_1C0209E50 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E58 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E60 = MEMORY[0xFFFFF78000000014];
    dword_1C0209E68 = 1;
    dword_1C0209E28 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
