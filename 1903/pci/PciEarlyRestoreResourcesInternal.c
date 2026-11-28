/*
 * XREFs of PciEarlyRestoreResourcesInternal @ 0x1C0013868
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C0013810 (PciEarlyRestoreResources.c)
 *     PciCrashdumpFunctions_PowerOn @ 0x1C001D3A0 (PciCrashdumpFunctions_PowerOn.c)
 * Callees:
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0013910 (PciEarlyRestoreSkipAllowed.c)
 */

__int64 __fastcall PciEarlyRestoreResourcesInternal(unsigned int a1, char a2)
{
  _QWORD *v5; // rbx
  unsigned int v6; // ebp
  __int64 i; // rdi
  __int64 v8; // rsi
  int v9; // eax

  if ( (unsigned __int8)PciEarlyRestoreSkipAllowed() )
    return 0LL;
  v5 = PciSegmentList;
  v6 = 0;
  while ( v5 )
  {
    for ( i = v5[2]; i; i = *(_QWORD *)(i + 112) )
    {
      v8 = *(_QWORD *)(i + 152);
      while ( v8 )
      {
        if ( *(_BYTE *)(v8 + 48) )
          v9 = PciEarlyRestoreBus(v8, a1, a2);
        else
          v9 = PciEarlyRestoreDevice(v8, a1, a2);
        v8 = *(_QWORD *)(v8 + 136);
        if ( v9 >= 0 )
          v9 = v6;
        v6 = v9;
      }
    }
    v5 = (_QWORD *)*v5;
  }
  return v6;
}
