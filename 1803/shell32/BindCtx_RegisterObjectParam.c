/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180027514
 * Callers:
 *     TBCRegisterObjectParam @ 0x180027588 (TBCRegisterObjectParam.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam @ 0x18003AC38 (BindCtx_AddObjectParam.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, unsigned __int16 *a2, struct IUnknown *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam((CThreadBindCtx *)*a4, a2, a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>(a4);
  return (unsigned int)BindCtx;
}
