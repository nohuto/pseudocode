/*
 * XREFs of sub_14001B1FC @ 0x14001B1FC
 * Callers:
 *     sub_14001B174 @ 0x14001B174 (sub_14001B174.c)
 * Callees:
 *     <none>
 */

__int64 sub_14001B1FC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( Binding && hTargetProcessHandle )
    return WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  return v0;
}
