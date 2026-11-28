/*
 * XREFs of sub_180542228 @ 0x180542228
 * Callers:
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_1805400B0 @ 0x1805400B0 (sub_1805400B0.c)
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 *     sub_18054EDF0 @ 0x18054EDF0 (sub_18054EDF0.c)
 * Callees:
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180542228(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 && a2 && *a2 )
  {
    v7 = 0LL;
    v11 = 0LL;
    v8 = v4;
    v9 = 0LL;
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = *(_DWORD *)(a1 + 368);
    v7 = (v5 >> 11) & 1;
    v6 = 0LL;
    if ( (v5 & 0x2000000) != 0 )
      v6 = 0x10000000LL;
    *(_QWORD *)&v10 = v6;
    sub_1800A6DA0(a2, (__int64)sub_18048A940, (__int64)&v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
