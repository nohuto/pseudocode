/*
 * XREFs of _GetLocaleHandleById @ 0x180238F5C
 * Callers:
 *     _Wcscoll @ 0x180239088 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x180239188 (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
