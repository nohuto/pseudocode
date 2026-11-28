/*
 * XREFs of TlCleanup @ 0x1C022F7B0
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C01323B0 (TcpngpDereferenceDriver.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 */

NTSTATUS TlCleanup()
{
  NTSTATUS result; // eax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_6aa33a3a1cf333b4c130191f1ca0bf1e_Traceguids);
  }
  TcpngpDereferenceDriver();
  RtlInvokeStopRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  result = KeWaitForSingleObject(&TcpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((_DWORD *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xEu,
               (__int64)&WPP_6aa33a3a1cf333b4c130191f1ca0bf1e_Traceguids);
  }
  return result;
}
