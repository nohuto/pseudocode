/*
 * XREFs of sub_1800875B0 @ 0x1800875B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800875B0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a1 + 848);
  if ( a2 == 5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 96LL))(v5, a3);
  }
  else
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v5)(v5, &unk_1805F75A8, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
    sub_1800E2310(&v8);
  }
  return (unsigned int)v6;
}
