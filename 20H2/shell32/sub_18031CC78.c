/*
 * XREFs of sub_18031CC78 @ 0x18031CC78
 * Callers:
 *     sub_18031C920 @ 0x18031C920 (sub_18031C920.c)
 *     sub_18031CB60 @ 0x18031CB60 (sub_18031CB60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051C208 @ 0x18051C208 (sub_18051C208.c)
 */

__int64 __fastcall sub_18031CC78(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  HWND hWnd; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  if ( (**a2)(a2, &unk_180629C80, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 328LL))(v5, 1LL);
    if ( (int)sub_18051C208(a2, &hWnd) >= 0 && IsIconic(hWnd) )
      ShowWindow(hWnd, 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
