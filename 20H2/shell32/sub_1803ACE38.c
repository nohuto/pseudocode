/*
 * XREFs of sub_1803ACE38 @ 0x1803ACE38
 * Callers:
 *     sub_1803ACC6C @ 0x1803ACC6C (sub_1803ACC6C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AC574 @ 0x1803AC574 (sub_1803AC574.c)
 */

__int64 __fastcall sub_1803ACE38(__int64 a1, const WCHAR *a2, void **a3)
{
  IBindCtx *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v7 = CreateBindCtx(0, &ppbc);
  if ( v7 >= 0 )
  {
    v7 = sub_1803AC574((__int64)ppbc, v6, v8);
    if ( v7 >= 0 )
    {
      v5 = ppbc;
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  if ( v7 >= 0 )
  {
    v7 = SHCreateItemFromParsingName(a2, v5, &stru_1805F46A0, a3);
    ((void (__fastcall *)(IBindCtx *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v7;
}
