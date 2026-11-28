/*
 * XREFs of PciBus_RunDownWake @ 0x1C005775C
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 * Callees:
 *     PciBus_DisarmForWake @ 0x1C0014604 (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_RunDownWake(__int64 a1)
{
  void *v1; // rdi
  NTSTATUS result; // eax

  v1 = (void *)(a1 + 552);
  KeClearEvent((PRKEVENT)(a1 + 552));
  _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x8000uLL);
  while ( *(_WORD *)(a1 + 580) )
    PciBus_DisarmForWake(a1);
  result = *(_DWORD *)(a1 + 680);
  if ( (result & 0x4000) != 0 )
    return KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
  return result;
}
