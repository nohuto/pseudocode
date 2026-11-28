/*
 * XREFs of sub_1802068DC @ 0x1802068DC
 * Callers:
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802096D4 @ 0x1802096D4 (sub_1802096D4.c)
 */

__int64 __fastcall sub_1802068DC(__int64 a1)
{
  int v2; // ebx
  unsigned int i; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 56LL))(*(_QWORD *)(a1 + 120));
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), &v5);
    if ( v2 >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
      for ( i = 0; i < v7; ++i )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, i, &v6);
        if ( v2 >= 0 )
        {
          v2 = sub_1802096D4(a1, v6, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
