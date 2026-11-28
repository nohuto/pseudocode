/*
 * XREFs of sub_1800407A4 @ 0x1800407A4
 * Callers:
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800407A4(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int v6; // ebp
  HRESULT BindCtx; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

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
  v6 = 0;
  if ( (int)sub_180043494(a1, L"SHBindCtxPropertyBag", &stru_1805F4118, &ppv) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
    v6 = 1;
    if ( BindCtx < 0 )
      goto LABEL_12;
  }
  BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHBindCtxPathType", 0x10u);
  if ( BindCtx >= 0 && v6 )
    BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                *a4,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_12:
    ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)BindCtx;
}
