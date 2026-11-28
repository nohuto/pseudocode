/*
 * XREFs of PciBus_ProcessDeferredPmeEvents @ 0x1C000BF0C
 * Callers:
 *     PciBus_PoFxActive @ 0x1C000BCE0 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C00159D0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C00161A0 (PciBus_StirringD0.c)
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C0018524 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 */

__int64 __fastcall PciBus_ProcessDeferredPmeEvents(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx
  _DWORD *v3; // rax

  result = *(unsigned int *)(a1 + 728);
  if ( (result & 0x10000) != 0 )
  {
    v2 = *(_QWORD **)(a1 + 144);
    while ( *(_QWORD *)(*(_QWORD *)(*v2 + 104LL) + 144LL) )
    {
      v2 = *(_QWORD **)(*(_QWORD *)(*v2 + 104LL) + 144LL);
      v3 = (_DWORD *)v2[116];
      if ( v3 )
      {
        if ( *v3 == 4 )
          break;
      }
    }
    return ExpressBridgeEnqueuePassivePmeWorkItem(v2[116], 1LL);
  }
  return result;
}
