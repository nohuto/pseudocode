/*
 * XREFs of sub_180240A20 @ 0x180240A20
 * Callers:
 *     sub_180240AE0 @ 0x180240AE0 (sub_180240AE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023EAE8 @ 0x18023EAE8 (sub_18023EAE8.c)
 *     sub_18023EDB4 @ 0x18023EDB4 (sub_18023EDB4.c)
 */

__int64 __fastcall sub_180240A20(_DWORD *a1, unsigned int a2, void **a3)
{
  __int64 v3; // rsi
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  if ( a2 == -10 )
  {
    v6 = sub_18023EDB4((__int64)a1, 0LL, (void **)&v11);
    v8 = (a1[36] != 1) - 1LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, a2, &v11);
    v8 = v3;
  }
  v9 = v6;
  if ( v6 >= 0 )
  {
    v9 = sub_18023EAE8(v3, (LARGE_INTEGER)v8, (__int64)(a1 + 6), v7, v11, 0LL, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}
