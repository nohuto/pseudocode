/*
 * XREFs of sub_1801E49FC @ 0x1801E49FC
 * Callers:
 *     sub_1801E4C10 @ 0x1801E4C10 (sub_1801E4C10.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802015A0 @ 0x1802015A0 (sub_1802015A0.c)
 */

__int64 __fastcall sub_1801E49FC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v8 = a2;
  v9 = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 8), 0x7FFFFFFF, &v8) == -1 )
  {
    v6 = -2147024882;
    sub_1802015A0(&v8, 1LL);
  }
  else
  {
    v6 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v6;
}
