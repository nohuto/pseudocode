/*
 * XREFs of sub_1804F766C @ 0x1804F766C
 * Callers:
 *     sub_1804F871C @ 0x1804F871C (sub_1804F871C.c)
 *     sub_1804FAA00 @ 0x1804FAA00 (sub_1804FAA00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F766C(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( a3 )
    v5 = *(_QWORD *)(a1 + 376);
  else
    v5 = *(_QWORD *)(a1 + 368);
  if ( v5
    && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v5, 0x10000000LL, &v7) >= 0
    && !v7 )
  {
    return 1;
  }
  return v3;
}
