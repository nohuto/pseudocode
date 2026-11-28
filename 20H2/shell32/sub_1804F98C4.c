/*
 * XREFs of sub_1804F98C4 @ 0x1804F98C4
 * Callers:
 *     sub_1804F7CA0 @ 0x1804F7CA0 (sub_1804F7CA0.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F98C4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  if ( (int)sub_1800626CC(a2, (__int64)&stru_1805F47A8, &v8, &pv) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, LPVOID, int *))(a1 + 24))(a1 + 24, pv, &v9) >= 0 )
    {
      LOBYTE(v5) = a3 == 1;
      v5 = v9 & (v5 + 1);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
