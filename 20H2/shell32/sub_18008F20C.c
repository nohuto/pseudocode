/*
 * XREFs of sub_18008F20C @ 0x18008F20C
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008F2D8 @ 0x18008F2D8 (sub_18008F2D8.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_18008F20C(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  int v5; // eax
  DWORD v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  sub_18008F2D8();
  v3 = *(_DWORD **)(sub_18008F344(v2, sub_18010E470) + 8);
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0LL;
    v6 = CurrentThreadId;
    v5 = sub_18011D834(a1);
    sub_18008FA44((_DWORD)v3, (unsigned int)&unk_180616954, *(_QWORD *)(a1 + 48) + 8, v5, (__int64)&v7, (__int64)&v6);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
