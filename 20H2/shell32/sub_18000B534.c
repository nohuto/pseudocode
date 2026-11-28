/*
 * XREFs of sub_18000B534 @ 0x18000B534
 * Callers:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B534(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v7) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v7)(v7, &stru_1805F4700, &v6) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)v6 + 112LL))(v6, &qword_1805F73C0, v8) >= 0 )
      {
        v4 = v8[0] - *a2;
        if ( v8[0] == *a2 )
          v4 = v8[1] - a2[1];
        LOBYTE(v3) = v4 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
