/*
 * XREFs of _GetLocaleHandleById @ 0x18009E39C
 * Callers:
 *     _Wcscoll @ 0x18009E574 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18009E678 (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
