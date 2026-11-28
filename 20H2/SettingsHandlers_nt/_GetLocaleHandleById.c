/*
 * XREFs of _GetLocaleHandleById @ 0x18023CEFC
 * Callers:
 *     _Wcscoll @ 0x18023D028 (_Wcscoll.c)
 *     _Wcsxfrm @ 0x18023D128 (_Wcsxfrm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
