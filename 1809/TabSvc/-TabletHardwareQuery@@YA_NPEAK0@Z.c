/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002B0E0
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001B3A8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000D708 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000D778 (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180020884 (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_180038204 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180038204);
    if ( dword_180038204 == -1 )
    {
      byte_180038200 = IsTouchDisabled();
      Init_thread_footer(&dword_180038204);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_180038200 )
  {
    SystemMetrics = GetSystemMetrics(94);
    v5 = GetSystemMetrics(95);
  }
  if ( a1 )
    *a1 = SystemMetrics;
  if ( a2 )
    *a2 = v5;
  return SystemMetrics != 0;
}
