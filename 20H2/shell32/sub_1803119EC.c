/*
 * XREFs of sub_1803119EC @ 0x1803119EC
 * Callers:
 *     sub_180302FF0 @ 0x180302FF0 (sub_180302FF0.c)
 *     sub_180305BB0 @ 0x180305BB0 (sub_180305BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1803119EC(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  char v5; // bl
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v5 = 1;
  do
  {
    if ( v3 >= *(_QWORD *)(a1 + 152) )
      break;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v3);
    if ( v6 != a2 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 120LL))(v6, &v8) >= 0 && v8 != 13 )
      v5 = 0;
    ++v3;
  }
  while ( v5 );
  return v5;
}
