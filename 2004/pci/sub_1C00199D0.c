/*
 * XREFs of sub_1C00199D0 @ 0x1C00199D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00199D0(__int64 a1)
{
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x800uLL);
  *(_DWORD *)(*(_QWORD *)(a1 + 408) + 48LL) = 0;
  IofCompleteRequest(*(PIRP *)(a1 + 408), 0);
  *(_QWORD *)(a1 + 408) = 0LL;
  return 20LL;
}
