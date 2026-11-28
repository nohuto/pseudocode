/*
 * XREFs of CreateBindCtx_0 @ 0x18001AEE1
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801DEA18 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801DEA88 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
