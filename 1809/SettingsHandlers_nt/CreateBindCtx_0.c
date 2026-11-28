/*
 * XREFs of CreateBindCtx_0 @ 0x18001A9A1
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x18020B334 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x18020B3A4 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
