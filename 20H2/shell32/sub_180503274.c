/*
 * XREFs of sub_180503274 @ 0x180503274
 * Callers:
 *     sub_1805033A0 @ 0x1805033A0 (sub_1805033A0.c)
 *     sub_1805035AC @ 0x1805035AC (sub_1805035AC.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

ULONG __fastcall sub_180503274(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  ULONG result; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_180309C00(a1 + 336);
  sub_180309C00(a1 + 384);
  sub_180309C00(a1 + 432);
  v2 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 472) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v4 + 32LL))(
    v4,
    &xmmword_18060E2E8,
    -1LL,
    0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
             *(_QWORD *)(a1 + 48),
             &xmmword_18060E2F8,
             -1LL,
             0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    return sub_1800C9170(v6, &stru_180623000, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return result;
}
