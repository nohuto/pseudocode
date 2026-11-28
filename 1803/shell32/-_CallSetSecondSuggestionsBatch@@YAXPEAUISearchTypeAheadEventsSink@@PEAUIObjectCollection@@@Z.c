/*
 * XREFs of ?_CallSetSecondSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z @ 0x1802713D0
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x180275060 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall _CallSetSecondSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2);
}
