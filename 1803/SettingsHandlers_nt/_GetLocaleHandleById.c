/*
 * XREFs of _GetLocaleHandleById @ 0x18001C0D8
 * Callers:
 *     _Wcsxfrm @ 0x18001C1D0 (_Wcsxfrm.c)
 *     _Wcscoll @ 0x18001C2FC (_Wcscoll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleHandleById(unsigned int a1)
{
  return *(unsigned int *)(___lc_handle_func() + 4LL * a1);
}
