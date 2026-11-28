/*
 * XREFs of CreateBindCtx_0 @ 0x180236A6B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801C69B0 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801C6AEC (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
