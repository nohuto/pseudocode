/*
 * XREFs of sub_1805894AC @ 0x1805894AC
 * Callers:
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180201604 @ 0x180201604 (sub_180201604.c)
 */

void __fastcall sub_1805894AC(__int64 a1, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  int v8; // [rsp+60h] [rbp+8h] BYREF
  DWORD v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  sub_180201604(a1);
  v5 = (_DWORD *)sub_1800487A4(v4, sub_1800C6820)[1];
  if ( *v5 > 5u )
  {
    v8 = v2;
    CurrentThreadId = GetCurrentThreadId();
    v10 = 0LL;
    v9 = CurrentThreadId;
    v7 = (const GUID *)sub_18011D834(a1);
    sub_18008FB1C(
      (__int64)v5,
      byte_18061FB8E,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
