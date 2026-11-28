/*
 * XREFs of sub_18025C0B4 @ 0x18025C0B4
 * Callers:
 *     sub_180265BC0 @ 0x180265BC0 (sub_180265BC0.c)
 *     sub_1803912E4 @ 0x1803912E4 (sub_1803912E4.c)
 *     sub_1803937D4 @ 0x1803937D4 (sub_1803937D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025BFF4 @ 0x18025BFF4 (sub_18025BFF4.c)
 */

__int64 __fastcall sub_18025C0B4(__int64 a1, __int64 a2, LPBC *a3)
{
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = sub_18025BFF4((__int64)ppbc, a1, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
