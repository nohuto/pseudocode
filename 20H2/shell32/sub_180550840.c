/*
 * XREFs of sub_180550840 @ 0x180550840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180550840(__int64 a1, void **a2)
{
  *a2 = 0LL;
  return IUnknown_QueryService(
           (IUnknown *)((*(_QWORD *)(a1 + 416) + 40LL) & -(__int64)(*(_QWORD *)(a1 + 416) != 0LL)),
           (const GUID *const)&qword_18064EEA0,
           &stru_1805F4A18,
           a2);
}
