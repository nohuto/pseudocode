/*
 * XREFs of sub_1801EDE30 @ 0x1801EDE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EDE30(__int64 a1)
{
  int v2; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 712) + 24LL))(*(_QWORD *)(a1 + 712), 8LL, &v4);
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const int *, _QWORD))(**(_QWORD **)(a1 + 712) + 96LL))(
           *(_QWORD *)(a1 + 712),
           &xmmword_1805F61D8,
           0LL);
    if ( v2 >= 0 )
    {
      *(_DWORD *)(a1 + 632) |= 6u;
      *(_DWORD *)(a1 + 616) = 1;
      sub_180108440(a1 - 248, 0);
    }
  }
  return (unsigned int)v2;
}
