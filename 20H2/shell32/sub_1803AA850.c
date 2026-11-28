/*
 * XREFs of sub_1803AA850 @ 0x1803AA850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB6C4 @ 0x1803AB6C4 (sub_1803AB6C4.c)
 */

__int64 __fastcall sub_1803AA850(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v3 = sub_1803AB6C4(a1 - 8, a2, &stru_18060E398);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_18060E398, a2);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
