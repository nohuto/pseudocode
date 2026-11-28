/*
 * XREFs of _GetLocaleHandleById @ 0x18023A7DC
 * Callers:
 *     _Wcscoll @ 0x18023A908 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18023AA08 (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
