/*
 * XREFs of sub_18033D45C @ 0x18033D45C
 * Callers:
 *     sub_18033D4D8 @ 0x18033D4D8 (sub_18033D4D8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800E4DA4 @ 0x1800E4DA4 (sub_1800E4DA4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033D45C(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_1800E4DA4((__int64)*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
    sub_1800444F8((__int64 *)a4);
  return (unsigned int)BindCtx;
}
