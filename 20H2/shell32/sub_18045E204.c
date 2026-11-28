/*
 * XREFs of sub_18045E204 @ 0x18045E204
 * Callers:
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180201678 @ 0x180201678 (sub_180201678.c)
 *     sub_18045AFE0 @ 0x18045AFE0 (sub_18045AFE0.c)
 */

void __fastcall sub_18045E204(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h] BYREF

  sub_180201678(a1);
  v5 = sub_1800487A4(v4, sub_1800C6820);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_1800483F8(v5[1], 0x200000000000LL) )
  {
    v9 = a2;
    v10 = 0LL;
    LODWORD(v8) = GetCurrentThreadId();
    v7 = (const GUID *)sub_18011D834(a1);
    sub_18045AFE0(
      (__int64)v6,
      byte_18061BCEB,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (__int64)&v8,
      &v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
