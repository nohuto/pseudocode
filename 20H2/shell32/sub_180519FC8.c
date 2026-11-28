/*
 * XREFs of sub_180519FC8 @ 0x180519FC8
 * Callers:
 *     sub_18051AA0C @ 0x18051AA0C (sub_18051AA0C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180201678 @ 0x180201678 (sub_180201678.c)
 *     sub_180519D10 @ 0x180519D10 (sub_180519D10.c)
 */

void __fastcall sub_180519FC8(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  int v8; // eax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180201678(a1);
  v5 = sub_1800487A4(v4, sub_1800C6820);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_1800483F8(v5[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    v10 = CurrentThreadId;
    v9 = a2;
    v8 = sub_18011D834(a1);
    sub_180519D10(
      (int)v6,
      (int)&unk_18061DD8A,
      *(_QWORD *)(a1 + 48) + 8,
      v8,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
