/*
 * XREFs of sub_1803AC4C8 @ 0x1803AC4C8
 * Callers:
 *     sub_1803AD66E @ 0x1803AD66E (sub_1803AD66E.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803AC4C8(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseHandle(v1);
  return result;
}
