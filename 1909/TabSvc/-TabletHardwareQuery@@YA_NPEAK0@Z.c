/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002A088
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A254 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000CBC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CC38 (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x18001F4A4 (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_180037214 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180037214);
    if ( dword_180037214 == -1 )
    {
      byte_180037210 = IsTouchDisabled();
      Init_thread_footer(&dword_180037214);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_180037210 )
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
