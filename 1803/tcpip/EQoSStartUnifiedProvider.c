/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C023898C
 * Callers:
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01ED788);
  dword_1C01ED790 = 0;
  qword_1C01ED7A0 = (__int64)&qword_1C01ED798;
  qword_1C01ED798 = (__int64)&qword_1C01ED798;
  v0 = NmrRegisterProvider(&stru_1C01AEF50, 0LL, &qword_1C01EDB98);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_5ceebab31780378b57563945e82f2085_Traceguids, v0);
  }
  return (unsigned int)v0;
}
