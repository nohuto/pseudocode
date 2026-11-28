/*
 * XREFs of IPSecReapSa @ 0x1C02408C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpGetTickCount @ 0x1C00415B4 (WfpGetTickCount.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C02407DC (IPSecOptionalProcessSaIdle.c)
 *     IPSecStartTimerSa @ 0x1C0240E60 (IPSecStartTimerSa.c)
 */

void __fastcall IPSecReapSa(__int64 a1, __int64 a2)
{
  unsigned __int64 TickCount; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // r10
  bool v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 408), 0LL);
  TickCount = WfpGetTickCount();
  v5 = (TickCount - v4) / 0x3E8;
  v7 = v5;
  if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 688) )
  {
    IPSecOptionalProcessSaIdle(a2, &v7, &v6);
    if ( v6 )
      return;
    LODWORD(v5) = v7;
  }
  IPSecStartTimerSa(0x2000000LL, 9LL, IPSecReapSa, (unsigned int)(*(_DWORD *)(a2 + 688) - v5), a2, a2 + 696);
}
