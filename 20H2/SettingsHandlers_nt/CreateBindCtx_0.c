/*
 * XREFs of CreateBindCtx_0 @ 0x18023AA0B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801CA1D0 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801CA30C (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
