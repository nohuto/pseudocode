/*
 * XREFs of sub_180304360 @ 0x180304360
 * Callers:
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800CD940 (IsDesktopExplorerProcess.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304AA0 @ 0x180304AA0 (sub_180304AA0.c)
 *     sub_18030EF28 @ 0x18030EF28 (sub_18030EF28.c)
 *     sub_18030F060 @ 0x18030F060 (sub_18030F060.c)
 *     sub_180311A88 @ 0x180311A88 (sub_180311A88.c)
 *     sub_180311C6C @ 0x180311C6C (sub_180311C6C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180304360(__int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = a1 - 48;
  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)sub_180304AA0(a1, a2, &stru_18060F4B0, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        if ( !IsDesktopExplorerProcess() || (unsigned __int8)sub_180311A88(v7) && (unsigned __int8)sub_180311C6C(v7) )
        {
          sub_18030EF28(v7, 3LL);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v6 = sub_18030F060(v7);
        }
      }
    }
    sub_1800E2310(&v11);
  }
  else
  {
    sub_18030EF28(v7, 67LL);
  }
  return (unsigned int)v6;
}
