/*
 * XREFs of SHSetInstanceExplorerStub @ 0x1800B9F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorerStub(IUnknown *punk)
{
  SetProcessReference(punk);
}
