/*
 * XREFs of sub_18012066C @ 0x18012066C
 * Callers:
 *     sub_180120634 @ 0x180120634 (sub_180120634.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_18012066C(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_18008F2D8(a1);
  v3 = (_DWORD *)sub_18008F344(v2, sub_18010E470)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v3,
      byte_180616EB0,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
