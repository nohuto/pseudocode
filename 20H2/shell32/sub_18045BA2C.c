/*
 * XREFs of sub_18045BA2C @ 0x18045BA2C
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045B970 @ 0x18045B970 (sub_18045B970.c)
 */

__int64 __fastcall sub_18045BA2C(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = sub_18045B970((__int64)ppbc, v5, a2);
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
