/*
 * XREFs of sub_1801C87A8 @ 0x1801C87A8
 * Callers:
 *     sub_1801D0240 @ 0x1801D0240 (sub_1801D0240.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C8618 @ 0x1801C8618 (sub_1801C8618.c)
 */

__int64 __fastcall sub_1801C87A8(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = sub_1801C8618((__int64)ppbc, (__int64)L"Avoid Drive Restriction Policy", v5);
    if ( v4 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
