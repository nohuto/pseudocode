/*
 * XREFs of sub_18012B6CC @ 0x18012B6CC
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_18012B53C @ 0x18012B53C (sub_18012B53C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 */

char __fastcall sub_18012B6CC(__int64 a1, int a2)
{
  bool v3; // bl
  _DWORD *v4; // rax
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF
  DWORD v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a2;
  sub_18012AF8C(a1, &v9);
  v3 = sub_18012B53C(*(_QWORD *)(a1 + 48), 0, (int *)&v10);
  sub_180047E44(&v9);
  if ( v3 )
  {
    LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v4 = (_DWORD *)sub_180259E0C();
    v5 = (__int64)v4;
    if ( *v4 > 5u )
    {
      LOBYTE(v4) = sub_1800483F8((__int64)v4, 0x400000000000LL);
      if ( (_BYTE)v4 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v7 = *(_QWORD *)(a1 + 48);
        LODWORD(v9) = 0;
        v10 = CurrentThreadId;
        v11 = 0x1000000LL;
        LOBYTE(v4) = sub_18008FB1C(
                       v5,
                       byte_180613051,
                       (const GUID *)(v7 + 8),
                       0LL,
                       (__int64)&v11,
                       (__int64)&v9,
                       (__int64)&v10);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v4) = sub_1800496AC(a1 + 8);
  return (char)v4;
}
