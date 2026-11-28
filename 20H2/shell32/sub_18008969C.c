/*
 * XREFs of sub_18008969C @ 0x18008969C
 * Callers:
 *     sub_180088F70 @ 0x180088F70 (sub_180088F70.c)
 *     sub_18008969C @ 0x18008969C (sub_18008969C.c)
 *     sub_1800D292C @ 0x1800D292C (sub_1800D292C.c)
 * Callees:
 *     sub_18008969C @ 0x18008969C (sub_18008969C.c)
 *     sub_180089728 @ 0x180089728 (sub_180089728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008969C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v6; // r14d
  int v7; // ebp
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF

  v6 = a3;
  v7 = a1;
  *a5 = 0LL;
  v8 = sub_180089728(a1, a2, a3, a5);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, LPVOID *))(*(_QWORD *)*a5 + 32LL))(*a5, a4, &v11, &pv);
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
        v8 = sub_18008969C(v7, (_DWORD)pv, v6, a4, (__int64)a5);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
