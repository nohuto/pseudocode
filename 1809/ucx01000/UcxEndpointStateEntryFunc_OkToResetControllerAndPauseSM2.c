/*
 * XREFs of UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C0017480
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_OkToResetController @ 0x1C000E7AC (Endpoint_OkToResetController.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2(__int64 a1)
{
  *(_BYTE *)(a1 + 675) = 1;
  Endpoint_OkToResetController(a1);
  return 3957325856LL;
}
