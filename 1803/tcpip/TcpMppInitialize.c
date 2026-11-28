/*
 * XREFs of TcpMppInitialize @ 0x1C0108A04
 * Callers:
 *     TcpStartSecurityModule @ 0x1C0109920 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     TcpMppTerminate @ 0x1C0109888 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01E9050 = 0;
  v0 = NetioInitializeWorkQueue(&unk_1C01E9058, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C01E90B8 |= 1u;
    _InterlockedExchange(&dword_1C01E9094, -1);
    _InterlockedExchange(&dword_1C01E9098, -1);
    dword_1C01E9014 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01E9018 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01E9000) = 0;
    dword_1C01E8FE8 = 0;
    dword_1C01E8FEC = 0;
    qword_1C01E9030 = MEMORY[0xFFFFF78000000014];
    qword_1C01E9038 = MEMORY[0xFFFFF78000000014];
    qword_1C01E9040 = MEMORY[0xFFFFF78000000014];
    dword_1C01E9048 = 1;
    dword_1C01E9008 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v1, L"NPP tracking work queue (TCP)");
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
