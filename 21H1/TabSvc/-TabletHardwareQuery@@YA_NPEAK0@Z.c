/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002C040
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001BDE8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000CEA8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CF18 (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x1800212DC (-IsTouchDisabled@@YA_NXZ.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_1800392EC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1800392EC);
    if ( dword_1800392EC == -1 )
    {
      byte_1800392E8 = IsTouchDisabled();
      Init_thread_footer(&dword_1800392EC);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_1800392E8 )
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
