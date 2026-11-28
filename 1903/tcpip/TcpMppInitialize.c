/*
 * XREFs of TcpMppInitialize @ 0x1C00CF9E0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00CF7C0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     TcpMppTerminate @ 0x1C0149948 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0209E58, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    dword_1C0209EB8 |= 1u;
    _InterlockedExchange(&dword_1C0209E94, -1);
    _InterlockedExchange(&dword_1C0209E98, -1);
    dword_1C0209E14 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0209E18 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0209E00) = 0;
    dword_1C0209DE8 = 0;
    dword_1C0209DEC = 0;
    qword_1C0209E30 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E38 = MEMORY[0xFFFFF78000000014];
    qword_1C0209E40 = MEMORY[0xFFFFF78000000014];
    dword_1C0209E48 = 1;
    dword_1C0209E08 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
