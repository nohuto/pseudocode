/*
 * XREFs of Controller_CleanupUnicodeString @ 0x1C0019060
 * Callers:
 *     Controller_EvtDestroyCallback @ 0x1C00195C0 (Controller_EvtDestroyCallback.c)
 *     Controller_SetIdStrings @ 0x1C001A410 (Controller_SetIdStrings.c)
 * Callees:
 *     <none>
 */

void __fastcall Controller_CleanupUnicodeString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x44434855u);
  *(_OWORD *)a1 = 0LL;
}
