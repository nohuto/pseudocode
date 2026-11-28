/*
 * XREFs of PciFindBusByLocation @ 0x1C003D680
 * Callers:
 *     PciOnPostPath @ 0x1C003D5A4 (PciOnPostPath.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C00054F4 (PciNextBusInSegment.c)
 */

_QWORD *__fastcall PciFindBusByLocation(__int16 a1, int a2, int a3, int a4)
{
  _QWORD *v8; // rbx
  _QWORD *i; // r9
  _QWORD *BusInSegment; // rdx
  __int64 v11; // rax
  int v13; // ecx

  v8 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  for ( i = PciSegmentList; i; i = (_QWORD *)*i )
  {
    if ( *((_WORD *)i + 4) == a1 )
    {
      BusInSegment = (_QWORD *)i[2];
      if ( BusInSegment )
      {
        while ( 1 )
        {
          v11 = BusInSegment[13];
          if ( v11 )
          {
            if ( (unsigned __int8)*(_DWORD *)(v11 + 292) == a2 )
            {
              v13 = *(_DWORD *)(BusInSegment[18] + 8LL);
              if ( (v13 & 0x1F) == a3 && (unsigned __int8)v13 >> 5 == a4 )
                break;
            }
          }
          BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
          if ( !BusInSegment )
            goto LABEL_7;
        }
        v8 = BusInSegment;
        break;
      }
    }
LABEL_7:
    ;
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  return v8;
}
