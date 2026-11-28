/*
 * XREFs of sub_1800C79D4 @ 0x1800C79D4
 * Callers:
 *     sub_180129168 @ 0x180129168 (sub_180129168.c)
 *     sub_18012920C @ 0x18012920C (sub_18012920C.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180084198 @ 0x180084198 (sub_180084198.c)
 *     sub_180084478 @ 0x180084478 (sub_180084478.c)
 *     sub_180084618 @ 0x180084618 (sub_180084618.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

__int64 __fastcall sub_1800C79D4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  sub_180084198(a1, (__int64)"WorkAreaChangeActivity");
  *(_QWORD *)a1 = off_180590DE8;
  sub_180084478(a1);
  v3 = sub_180084618(v2, (void (*)(void))sub_1801E2200);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_1800483F8(v3[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = 0x1000000LL;
    v8 = CurrentThreadId;
    v7 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v4,
      byte_18061B0BD,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v9,
      (__int64)&v8);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
  return a1;
}
