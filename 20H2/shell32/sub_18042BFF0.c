/*
 * XREFs of sub_18042BFF0 @ 0x18042BFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042BFF0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ecx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = -1;
  v4 = *(_QWORD *)(a1 + 808);
  v7 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v4 + 328LL))(v4, -1LL, 1LL, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_180067704(a1 - 72, v7, (_QWORD *)a2);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 8) = v7;
  }
  return (unsigned int)v5;
}
