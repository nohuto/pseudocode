/*
 * XREFs of Controller_CleanupUnicodeString @ 0x1C0014328
 * Callers:
 *     Controller_SetIdStrings @ 0x1C0011990 (Controller_SetIdStrings.c)
 *     Controller_EvtDestroyCallback @ 0x1C0011C90 (Controller_EvtDestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Controller_CleanupUnicodeString(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[1];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x44434855u);
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  return result;
}
