/*
 * XREFs of MIDL_user_free @ 0x180357C60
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
