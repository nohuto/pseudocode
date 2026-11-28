/*
 * XREFs of PciEarlyRestoreResourcesInternal @ 0x1C0013330
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C0013300 (PciEarlyRestoreResources.c)
 *     PciCrashdumpFunctions_PowerOn @ 0x1C001C950 (PciCrashdumpFunctions_PowerOn.c)
 * Callees:
 *     PciEarlyRestoreBus @ 0x1C0013058 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C001318C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C00133D0 (PciEarlyRestoreSkipAllowed.c)
 */

__int64 __fastcall PciEarlyRestoreResourcesInternal(unsigned int a1, char a2)
{
  __int64 v4; // r8
  _QWORD *v6; // rbx
  unsigned int v7; // ebp
  __int64 i; // rdi
  __int64 v9; // rsi
  int v10; // eax

  if ( (unsigned __int8)PciEarlyRestoreSkipAllowed() )
    return 0LL;
  v6 = PciSegmentList;
  v7 = 0;
  while ( v6 )
  {
    for ( i = v6[2]; i; i = *(_QWORD *)(i + 64) )
    {
      v9 = *(_QWORD *)(i + 104);
      while ( v9 )
      {
        LOBYTE(v4) = a2;
        if ( *(_BYTE *)(v9 + 44) )
          v10 = PciEarlyRestoreBus(v9, a1, v4);
        else
          v10 = PciEarlyRestoreDevice(v9, a1, a2);
        v9 = *(_QWORD *)(v9 + 88);
        if ( v10 >= 0 )
          v10 = v7;
        v7 = v10;
      }
    }
    v6 = (_QWORD *)*v6;
  }
  return v7;
}
