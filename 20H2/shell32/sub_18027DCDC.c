/*
 * XREFs of sub_18027DCDC @ 0x18027DCDC
 * Callers:
 *     sub_180054040 @ 0x180054040 (sub_180054040.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027DCDC(__int64 a1, __int64 a2, const GUID *a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx
  int v8; // ebp
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a4 = (LPBC)a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v8 = 0;
  if ( (int)sub_180043494(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_1805F4118, &ppv) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&stru_1805F4118, &ppv);
    v8 = 1;
    if ( BindCtx < 0 )
      goto LABEL_10;
  }
  BindCtx = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"KnownFolderID", a3);
  if ( BindCtx >= 0 && v8 )
    BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                *a4,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( BindCtx < 0 )
  {
LABEL_10:
    ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)BindCtx;
}
