/*
 * XREFs of sub_1801067A0 @ 0x1801067A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801067A0(LPVOID lpAddress)
{
  BOOL result; // eax

  result = SHCreateThread((LPTHREAD_START_ROUTINE)sub_1800FAC60, lpAddress, 0x28u, 0LL);
  if ( !result )
    return VirtualFree(lpAddress, 0LL, 0x8000u);
  return result;
}
