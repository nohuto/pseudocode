/*
 * XREFs of CreateBindCtx_0 @ 0x180019F51
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180209F14 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x180209F7C (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
