/*
 * XREFs of CreateBindCtx_0 @ 0x1802382EB
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801C82C0 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801C83FC (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
