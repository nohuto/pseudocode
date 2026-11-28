/*
 * XREFs of sub_1801DF2B0 @ 0x1801DF2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801DF2B0(__int64 a1, int a2, int (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v7 = 0LL;
    v5 = **a3;
    sub_18001D3AC(&v7);
    if ( v5(a3, &unk_1805FFF58, &v7) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0
      && (v8[0] & 0x10) != 0 )
    {
      *(_BYTE *)(a1 + 180) = 1;
    }
    sub_18001D3AC(&v7);
  }
  return 0LL;
}
