/*
 * XREFs of TcpMppInitialize @ 0x1C0112F50
 * Callers:
 *     TcpStartSecurityModule @ 0x1C0113D70 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C0113CD4 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0205EF8, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C0205F58 |= 1u;
    _InterlockedExchange(&dword_1C0205F34, -1);
    _InterlockedExchange(&dword_1C0205F38, -1);
    dword_1C0205EB4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0205EB8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0205EA0) = 0;
    dword_1C0205E88 = 0;
    dword_1C0205E8C = 0;
    qword_1C0205ED0 = MEMORY[0xFFFFF78000000014];
    qword_1C0205ED8 = MEMORY[0xFFFFF78000000014];
    qword_1C0205EE0 = MEMORY[0xFFFFF78000000014];
    dword_1C0205EE8 = 1;
    dword_1C0205EA8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v1,
      L"NPP tracking work queue (TCP)");
  }
  if ( v0 < 0 )
    TcpMppTerminate();
  return (unsigned int)v0;
}
