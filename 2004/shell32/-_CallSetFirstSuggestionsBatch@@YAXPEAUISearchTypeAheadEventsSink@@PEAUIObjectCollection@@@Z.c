/*
 * XREFs of ?_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x180300900
 * Callers:
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x180305270 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall _CallSetFirstSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_QWORD *)a1 + 24LL))(
    a1,
    a2);
}
