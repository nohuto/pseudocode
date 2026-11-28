/*
 * XREFs of sub_180091EFC @ 0x180091EFC
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_180091FAC @ 0x180091FAC (sub_180091FAC.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_180091EFC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_180091FAC();
  v3 = sub_1800487A4(v2, sub_1800C6820);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_1800483F8(v3[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0x1000000LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18011D834(a1);
    sub_18008FA44(
      (__int64)v4,
      byte_18061D025,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
