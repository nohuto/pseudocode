/*
 * XREFs of TcpMppInitialize @ 0x1C00DDDC0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00DDBA0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     TcpMppTerminate @ 0x1C014757C (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C02060D0 = 0;
  v0 = NetioInitializeWorkQueue(&unk_1C02060D8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    dword_1C0206138 |= 1u;
    _InterlockedExchange(&dword_1C0206114, -1);
    _InterlockedExchange(&dword_1C0206118, -1);
    dword_1C0206094 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0206098 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0206080) = 0;
    dword_1C0206068 = 0;
    dword_1C020606C = 0;
    qword_1C02060B0 = MEMORY[0xFFFFF78000000014];
    qword_1C02060B8 = MEMORY[0xFFFFF78000000014];
    qword_1C02060C0 = MEMORY[0xFFFFF78000000014];
    dword_1C02060C8 = 1;
    dword_1C0206088 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
