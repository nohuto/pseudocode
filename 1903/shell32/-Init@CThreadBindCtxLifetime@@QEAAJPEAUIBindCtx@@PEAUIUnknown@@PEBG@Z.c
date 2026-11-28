/*
 * XREFs of ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z @ 0x18003A868
 * Callers:
 *     TBCRegisterObjectParam @ 0x18003A6E4 (TBCRegisterObjectParam.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x18003A9E4 (BindCtx_RegisterObjectParam.c)
 */

HRESULT __fastcall CThreadBindCtxLifetime::Init(
        LPWSTR *this,
        struct IBindCtx *a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4)
{
  HRESULT result; // eax

  result = SHStrDupW(L"SyncShellExecute", this + 3);
  if ( result >= 0 )
    return BindCtx_RegisterObjectParam(a2, L"SyncShellExecute", 0LL, this + 2);
  return result;
}
