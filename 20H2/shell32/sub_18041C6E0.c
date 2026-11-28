/*
 * XREFs of sub_18041C6E0 @ 0x18041C6E0
 * Callers:
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801DC108 @ 0x1801DC108 (sub_1801DC108.c)
 *     sub_180201678 @ 0x180201678 (sub_180201678.c)
 */

void __fastcall sub_18041C6E0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180201678(a1);
  v5 = sub_1800487A4(v4, sub_1800C6820);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_1800483F8(v5[1], 0x200000000000LL) )
  {
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    LODWORD(v9) = CurrentThreadId;
    v8 = (const GUID *)sub_18011D834(a1);
    sub_1801DC108(
      (__int64)v6,
      byte_18061ACB9,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v9,
      (void **)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
