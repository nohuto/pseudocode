/*
 * XREFs of sub_180390338 @ 0x180390338
 * Callers:
 *     sub_180390284 @ 0x180390284 (sub_180390284.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025BFF4 @ 0x18025BFF4 (sub_18025BFF4.c)
 */

__int64 __fastcall sub_180390338(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_18025BFF4((__int64)*a4, (__int64)L"Folder Enum Mode", a3);
  if ( BindCtx < 0 )
    sub_1800444F8((__int64 *)a4);
  return (unsigned int)BindCtx;
}
