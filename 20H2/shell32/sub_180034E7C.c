/*
 * XREFs of sub_180034E7C @ 0x180034E7C
 * Callers:
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_180034DC0 @ 0x180034DC0 (sub_180034DC0.c)
 * Callees:
 *     sub_180034F40 @ 0x180034F40 (sub_180034F40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180034E7C(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = 0;
  v7 = sub_180034F40(a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = *a1;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 104))(a1, &v12);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, a2, v11);
      if ( v7 >= 0 )
      {
        v9 = v12;
        *a4 = v12;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
