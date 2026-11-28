/*
 * XREFs of sub_1801243FC @ 0x1801243FC
 * Callers:
 *     sub_180123C88 @ 0x180123C88 (sub_180123C88.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800941BC @ 0x1800941BC (sub_1800941BC.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_18028D164 @ 0x18028D164 (sub_18028D164.c)
 */

void __fastcall sub_1801243FC(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  int v10; // eax
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+98h] [rbp+28h] BYREF

  v16 = a2;
  sub_1800941BC(a1);
  v9 = (_DWORD *)sub_180094224(v8, sub_1800C7AC0)[1];
  if ( *v9 > 5u )
  {
    v13 = 0LL;
    LODWORD(v16) = a5;
    LODWORD(v15) = a4;
    v12 = a3;
    v14 = 0LL;
    LODWORD(v11) = GetCurrentThreadId();
    v10 = sub_18011D834(a1);
    sub_18028D164(
      (int)v9,
      (int)&dword_18061807B,
      *(_QWORD *)(a1 + 48) + 8,
      v10,
      (__int64)&v14,
      (__int64)&v11,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v15,
      (__int64)&v16);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
