/*
 * XREFs of sub_180043648 @ 0x180043648
 * Callers:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180044360 @ 0x180044360 (sub_180044360.c)
 * Callees:
 *     sub_1800436CC @ 0x1800436CC (sub_1800436CC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180043648(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_1800436CC(*a4, a2, a3);
  if ( BindCtx < 0 )
    sub_1800444F8(a4);
  return (unsigned int)BindCtx;
}
