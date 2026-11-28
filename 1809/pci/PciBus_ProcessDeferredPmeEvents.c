/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x1C000A2BC
 * Callers:
 *     PciBus_PoFxActive @ 0x1C000A0C0 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0015470 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0015B90 (PciBus_StirringD0.c)
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C0017D80 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 */

__int64 __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx
  _DWORD *v3; // rax

  result = *(unsigned int *)(a1 + 680);
  if ( (result & 0x10000) != 0 )
  {
    v2 = *(_QWORD **)(a1 + 96);
    while ( *(_QWORD *)(*(_QWORD *)(*v2 + 56LL) + 96LL) )
    {
      v2 = *(_QWORD **)(*(_QWORD *)(*v2 + 56LL) + 96LL);
      v3 = (_DWORD *)v2[84];
      if ( v3 )
      {
        if ( *v3 == 4 )
          break;
      }
    }
    return ExpressBridgeEnqueuePassivePmeWorkItem(v2[84], 1LL);
  }
  return result;
}
