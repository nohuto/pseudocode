/*
 * XREFs of sub_180104C44 @ 0x180104C44
 * Callers:
 *     sub_180104BF0 @ 0x180104BF0 (sub_180104BF0.c)
 *     sub_18024FA04 @ 0x18024FA04 (sub_18024FA04.c)
 *     sub_18025CFA0 @ 0x18025CFA0 (sub_18025CFA0.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180267900 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024FA04 @ 0x18024FA04 (sub_18024FA04.c)
 */

__int64 __fastcall sub_180104C44(int a1, __int64 a2, __int64 a3, void **a4)
{
  int v4; // r8d
  __int64 v6; // rdx
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  v6 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v6 )
  {
    v9 = sub_18024FA04(a1, &v11);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v4 = (int)v11;
  }
  v9 = sub_180104CD0(a1, a2, v4, *(_DWORD *)(a2 + 72), (IID *)&stru_1805FFA68, a4);
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v9;
}
