/*
 * XREFs of sub_180437980 @ 0x180437980
 * Callers:
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 * Callees:
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180437980(__int64 a1)
{
  int v2; // ebx
  void *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v3 = 0LL;
    if ( SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, &v3) >= 0
      && !(*(unsigned int (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, a1, 0LL) )
    {
      LOBYTE(v2) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3) != 0;
      sub_1800B0808(v2);
    }
    sub_1800E2310((__int64 *)&v3);
  }
}
