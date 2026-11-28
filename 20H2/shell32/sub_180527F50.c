/*
 * XREFs of sub_180527F50 @ 0x180527F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180527F50(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  int result; // eax

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 104), a2, a3, a4);
  if ( result < 0 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 32), a2, a3, a4);
  return result;
}
