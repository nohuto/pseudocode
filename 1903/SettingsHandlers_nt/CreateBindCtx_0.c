/*
 * XREFs of CreateBindCtx_0 @ 0x18001AE81
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801DDCE8 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801DDD58 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
