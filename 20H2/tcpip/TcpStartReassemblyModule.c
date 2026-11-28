/*
 * XREFs of TcpStartReassemblyModule @ 0x1C0117640
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplCreateLookasideList @ 0x1C01B24E4 (PplCreateLookasideList.c)
 */

__int64 __fastcall TcpStartReassemblyModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x30uLL, 0x48526354u, 0, 0x48526354u);
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
