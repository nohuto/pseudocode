/*
 * XREFs of sub_180340EEC @ 0x180340EEC
 * Callers:
 *     sub_1803430DC @ 0x1803430DC (sub_1803430DC.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340DB8 @ 0x180340DB8 (sub_180340DB8.c)
 */

__int64 __fastcall sub_180340EEC(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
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
  BindCtx = sub_180340DB8((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    sub_1800444F8((__int64 *)a4);
  return (unsigned int)BindCtx;
}
