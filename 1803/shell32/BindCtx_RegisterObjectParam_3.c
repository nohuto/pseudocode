/*
 * XREFs of BindCtx_RegisterObjectParam_3 @ 0x1802A7ADC
 * Callers:
 *     BindCtx_RegisterUIWindow_1 @ 0x1802A7B4C (BindCtx_RegisterUIWindow_1.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800AE0DC (BindCtx_AddObjectParam_1.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_3(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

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
  BindCtx = BindCtx_AddObjectParam_1((__int64)*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  return (unsigned int)BindCtx;
}
