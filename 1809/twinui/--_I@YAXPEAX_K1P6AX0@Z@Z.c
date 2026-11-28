/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B878
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1800C70B0 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x1801DC248 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x18028A9F0 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1802A7728 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x180421794 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *v7; // rdi

  if ( a3 )
  {
    v5 = a3;
    v7 = &a1[a3 * a2];
    do
    {
      v7 -= a2;
      a4(v7);
      --v5;
    }
    while ( v5 );
  }
}
