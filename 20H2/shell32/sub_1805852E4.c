/*
 * XREFs of sub_1805852E4 @ 0x1805852E4
 * Callers:
 *     sub_180585250 @ 0x180585250 (sub_180585250.c)
 *     sub_180585280 @ 0x180585280 (sub_180585280.c)
 *     sub_1805852C0 @ 0x1805852C0 (sub_1805852C0.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180081638 @ 0x180081638 (sub_180081638.c)
 *     sub_18008165C @ 0x18008165C (sub_18008165C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180584F00 @ 0x180584F00 (sub_180584F00.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805852E4(__int64 a1, __int64 a2, int *a3, char a4)
{
  void *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 121) )
    return;
  *(_BYTE *)(a1 + 121) = 1;
  if ( a4 )
  {
    sub_18004D410(&pv, 0LL, 0xFA00uLL);
    v6 = pv;
    if ( (**(int (__fastcall ***)(__int64, _QWORD, LPVOID))(a1 + 16))(a1 + 16, 0LL, pv) >= 0 )
    {
      if ( (unsigned __int8)sub_180081638(a1) )
      {
        sub_18008165C(v7, (void (*)(void))sub_180583EA0);
        sub_180584F00(v8, a3, (__int64)v6);
      }
      if ( v6 )
        CoTaskMemFree(v6);
      return;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( (unsigned __int8)sub_180081638(a1) )
  {
    sub_18008165C(v9, (void (*)(void))sub_180583EA0);
    sub_180584F00(v10, a3, 0LL);
  }
  *(_BYTE *)(a1 + 121) = 0;
}
