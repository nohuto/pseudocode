/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C025A76C
 * Callers:
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C02088C8);
  dword_1C02088D0 = 0;
  qword_1C02088E0 = (__int64)&qword_1C02088D8;
  qword_1C02088D8 = (__int64)&qword_1C02088D8;
  v0 = NmrRegisterProvider(&stru_1C01C2020, 0LL, &qword_1C0208270);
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
