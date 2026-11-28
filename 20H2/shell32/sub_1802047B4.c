/*
 * XREFs of sub_1802047B4 @ 0x1802047B4
 * Callers:
 *     sub_180204850 @ 0x180204850 (sub_180204850.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204700 @ 0x180204700 (sub_180204700.c)
 */

__int64 __fastcall sub_1802047B4(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = sub_180204700((__int64)ppbc, v4, v6);
    if ( v5 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
