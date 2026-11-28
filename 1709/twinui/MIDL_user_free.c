/*
 * XREFs of MIDL_user_free @ 0x1803896F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall MIDL_user_free(void *pv)
{
  operator delete(pv);
}
