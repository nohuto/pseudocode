/*
 * XREFs of sub_1801F1FA0 @ 0x1801F1FA0
 * Callers:
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18010F990 @ 0x18010F990 (sub_18010F990.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_1801F1FA0(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v5; // rax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_18010F990(a1);
  v3 = (_DWORD *)sub_18010F9F8(v2, (void (*)(void))sub_1801E2100)[1];
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v3,
      byte_180614DDF,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
