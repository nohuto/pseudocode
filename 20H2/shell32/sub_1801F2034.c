/*
 * XREFs of sub_1801F2034 @ 0x1801F2034
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180091FAC @ 0x180091FAC (sub_180091FAC.c)
 *     sub_180092134 @ 0x180092134 (sub_180092134.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

void __fastcall sub_1801F2034(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rsi
  const GUID *v7; // rax
  __int64 v8[5]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h]
  int v11; // [rsp+80h] [rbp+18h] BYREF
  DWORD CurrentThreadId; // [rsp+88h] [rbp+20h] BYREF

  v10 = a2;
  v2 = a2;
  sub_180091FAC(a1);
  v5 = sub_1800487A4(v4, sub_1800C6820);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_1800483F8(v5[1], 0x400000000000LL) )
  {
    v9 = HIDWORD(v10);
    v11 = v2;
    v8[0] = 0x1000000LL;
    CurrentThreadId = GetCurrentThreadId();
    v7 = (const GUID *)sub_18011D834(a1);
    sub_180092134(
      (__int64)v6,
      byte_1806141A4,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)v8,
      (__int64)&CurrentThreadId,
      (__int64)&v11,
      (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
