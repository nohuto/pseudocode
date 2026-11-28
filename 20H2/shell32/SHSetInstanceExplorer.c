/*
 * XREFs of SHSetInstanceExplorer @ 0x1800C4CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorer(IUnknown *punk)
{
  SetProcessReference(punk);
}
