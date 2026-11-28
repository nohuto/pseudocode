/*
 * XREFs of sub_1802A818C @ 0x1802A818C
 * Callers:
 *     sub_1802A9154 @ 0x1802A9154 (sub_1802A9154.c)
 *     sub_1802A95A8 @ 0x1802A95A8 (sub_1802A95A8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A818C(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  _DWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8[1] = 0;
  v10 = 0;
  v8[0] = 16;
  v9 = a2;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v8);
    v9 = a2;
  }
  if ( BindCtx < 0
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v8), BindCtx < 0) )
  {
    sub_1800444F8((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
