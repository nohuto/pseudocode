/*
 * XREFs of sub_1804FC7F8 @ 0x1804FC7F8
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_10 @ 0x1804FC900 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_10.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FD4B4 @ 0x1804FD4B4 (sub_1804FD4B4.c)
 */

__int64 (__fastcall **__fastcall sub_1804FC7F8(__int64 a1))()
{
  __int64 (__fastcall **result)(); // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = &off_1805ABA08;
  if ( *(_DWORD *)(a1 + 20)
    && !*(_DWORD *)(a1 + 16)
    && *(_QWORD *)(a1 + 48)
    && *(_QWORD *)(a1 + 56)
    && *(_QWORD *)(a1 + 24)
    && (int)sub_1804FD4B4() >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 40LL))(
         *(_QWORD *)(a1 + 32),
         2147581953LL,
         &pv) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48), pv);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), 0LL);
    CoTaskMemFree(pv);
  }
  sub_180071A98((__int64 *)(a1 + 24));
  sub_180071A98((__int64 *)(a1 + 32));
  sub_180071A98((__int64 *)(a1 + 40));
  sub_1800444F8((__int64 *)(a1 + 48));
  sub_1800444F8((__int64 *)(a1 + 56));
  result = &off_1805A7408;
  *(_QWORD *)a1 = &off_1805A7408;
  return result;
}
