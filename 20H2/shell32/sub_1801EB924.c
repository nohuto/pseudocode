/*
 * XREFs of sub_1801EB924 @ 0x1801EB924
 * Callers:
 *     sub_1801E5610 @ 0x1801E5610 (sub_1801E5610.c)
 *     sub_1801E5690 @ 0x1801E5690 (sub_1801E5690.c)
 *     sub_1801E7840 @ 0x1801E7840 (sub_1801E7840.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EB924(__int64 a1, unsigned int a2)
{
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 840);
  if ( v3 )
  {
    v7 = 0LL;
    v4 = **v3;
    sub_18001D3AC(&v7);
    if ( v4(v3, &unk_18060DB70, &v7) >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
      sub_18001D3AC(&v7);
      return v5;
    }
    sub_18001D3AC(&v7);
  }
  return 1LL;
}
