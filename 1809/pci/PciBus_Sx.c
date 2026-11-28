/*
 * XREFs of PciBus_Sx @ 0x1C0015BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_Sx(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x800uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 360) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 360), 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  return 20LL;
}
