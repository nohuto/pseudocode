/*
 * XREFs of sub_14007A848 @ 0x14007A848
 * Callers:
 *     sub_14003B960 @ 0x14003B960 (sub_14003B960.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_14007A848(void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return LsaFreeMemory(v1);
  return result;
}
