/*
 * XREFs of sub_1804F1628 @ 0x1804F1628
 * Callers:
 *     sub_1804F0BE0 @ 0x1804F0BE0 (sub_1804F0BE0.c)
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1804F1F6C @ 0x1804F1F6C (sub_1804F1F6C.c)
 *     sub_1804F2244 @ 0x1804F2244 (sub_1804F2244.c)
 */

void __fastcall sub_1804F1628(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  DWORD v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_1804F2244();
  v5 = sub_1804F1F6C(v4, sub_1804F05C0);
  v6 = *(_DWORD **)(v5 + 8);
  if ( *v6 > 5u && sub_1800483F8(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
  {
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    v10 = CurrentThreadId;
    v8 = (const GUID *)sub_18011D834(a1);
    sub_18008FB1C(
      (__int64)v6,
      byte_18061DB05,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
