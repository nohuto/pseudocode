/*
 * XREFs of sub_180488228 @ 0x180488228
 * Callers:
 *     sub_180488168 @ 0x180488168 (sub_180488168.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804880AC @ 0x1804880AC (sub_1804880AC.c)
 */

__int64 __fastcall sub_180488228(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = sub_1804880AC((__int64)*a4, v6, a3);
  if ( BindCtx < 0 )
    sub_1800444F8((__int64 *)a4);
  return (unsigned int)BindCtx;
}
