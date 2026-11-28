/*
 * XREFs of sub_18041C64C @ 0x18041C64C
 * Callers:
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180201604 @ 0x180201604 (sub_180201604.c)
 */

void __fastcall sub_18041C64C(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_180201604(a1);
  v3 = (_DWORD *)sub_1800487A4(v2, sub_1800C6820)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v3,
      byte_18061ABA7,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
