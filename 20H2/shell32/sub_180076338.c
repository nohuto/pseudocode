/*
 * XREFs of sub_180076338 @ 0x180076338
 * Callers:
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800888D8 @ 0x1800888D8 (sub_1800888D8.c)
 *     sub_1800B82E0 @ 0x1800B82E0 (sub_1800B82E0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180201ACC @ 0x180201ACC (sub_180201ACC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180076338(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  IUnknown **v4; // rdi
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  sub_1800DE7B0(a1 + 1048);
  sub_1800DE7B0(a1 + 1056);
  v2 = *(_QWORD *)(a1 + 1240);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 24) = 0LL;
    *(_QWORD *)(v2 + 32) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 1240);
  *(_QWORD *)(a1 + 1240) = 0LL;
  if ( v3 )
    sub_1800B82E0();
  v4 = (IUnknown **)(a1 + 1232);
  v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1232);
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**v5)(v5, &unk_1805F5A60, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180201ACC(
        v6,
        (unsigned int)&unk_180621FE0,
        v7,
        (unsigned int)*v4,
        *(_QWORD *)(a1 + 1240),
        *(_DWORD *)(a1 + 1248),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *(unsigned int *)(a1 + 1248));
    IUnknown_SetSite(*v4, 0LL);
    sub_1800444F8((__int64 *)(a1 + 1232));
    sub_1800888D8(a1);
    sub_1800E2310(&v8);
  }
}
