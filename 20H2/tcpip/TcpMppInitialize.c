/*
 * XREFs of TcpMppInitialize @ 0x1C01137B0
 * Callers:
 *     TcpStartSecurityModule @ 0x1C01145D0 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x1C0114534 (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_1C0207F38, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_1C0207F98 |= 1u;
    _InterlockedExchange(&dword_1C0207F74, -1);
    _InterlockedExchange(&dword_1C0207F78, -1);
    dword_1C0207EF4 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C0207EF8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C0207EE0) = 0;
    dword_1C0207EC8 = 0;
    dword_1C0207ECC = 0;
    qword_1C0207F10 = MEMORY[0xFFFFF78000000014];
    qword_1C0207F18 = MEMORY[0xFFFFF78000000014];
    qword_1C0207F20 = MEMORY[0xFFFFF78000000014];
    dword_1C0207F28 = 1;
    dword_1C0207EE8 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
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
