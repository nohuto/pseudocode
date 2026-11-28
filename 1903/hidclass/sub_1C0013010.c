/*
 * XREFs of sub_1C0013010 @ 0x1C0013010
 * Callers:
 *     DllUnload @ 0x1C00314E0 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_1C0013010()
{
  NTSTATUS result; // eax

  if ( !RegHandle )
    return 0;
  result = EtwUnregister(RegHandle);
  RegHandle = 0LL;
  return result;
}
