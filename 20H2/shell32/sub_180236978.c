/*
 * XREFs of sub_180236978 @ 0x180236978
 * Callers:
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1802237FC @ 0x1802237FC (sub_1802237FC.c)
 *     sub_1802244D4 @ 0x1802244D4 (sub_1802244D4.c)
 */

void __fastcall sub_180236978(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_1802237FC(a1);
  v5 = sub_180082EB0(v4, (void (*)(void))sub_18010E550);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_1800483F8(v5[1], 0x200000000000LL) )
  {
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    LODWORD(v9) = CurrentThreadId;
    v8 = (const GUID *)sub_18011D834(a1);
    sub_1802244D4(
      (__int64)v6,
      (unsigned __int8 *)dword_180615534,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v9,
      (const WCHAR **)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
