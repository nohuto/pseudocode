/*
 * XREFs of _GetLocaleHandleById @ 0x18001D428
 * Callers:
 *     _Wcscoll @ 0x18001D578 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18001D67C (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
