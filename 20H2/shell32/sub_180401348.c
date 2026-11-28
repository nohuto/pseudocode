/*
 * XREFs of sub_180401348 @ 0x180401348
 * Callers:
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1804020FC @ 0x1804020FC (sub_1804020FC.c)
 *     sub_1804022C8 @ 0x1804022C8 (sub_1804022C8.c)
 */

void __fastcall sub_180401348(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_1804022C8();
  v3 = sub_1804020FC(v2, sub_1803FFBD0);
  v4 = *(_DWORD **)(v3 + 8);
  if ( *v4 > 5u && sub_1800483F8(*(_QWORD *)(v3 + 8), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v4,
      byte_18061A475,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
