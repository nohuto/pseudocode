/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C0169D40
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeProcessTable()
{
  return PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
}
