/*
 * XREFs of CSelectModeExecute_CreateInstance @ 0x18023EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchSelectEnabled@@YA_NXZ @ 0x180238354 (-IsTouchSelectEnabled@@YA_NXZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x18023DE34 (-s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU.c)
 */

__int64 __fastcall CSelectModeExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( IsTouchSelectEnabled() )
    return CExecuteCommon::s_CreateInstance(
             (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnSelectMode,
             a2,
             a3);
  else
    return 2147500037LL;
}
