/*
 * XREFs of sub_18030E84C @ 0x18030E84C
 * Callers:
 *     sub_180307810 @ 0x180307810 (sub_180307810.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

void __fastcall sub_18030E84C(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]

  v1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v3) >= 0 && v4 )
  {
    v2 = v3;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8 * v1) + 152LL))(*(_QWORD *)(v2 + 8 * v1));
      ++v1;
    }
    while ( v1 < v4 );
  }
  sub_180309C00((__int64)&v3);
}
