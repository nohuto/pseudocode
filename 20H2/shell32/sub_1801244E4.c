/*
 * XREFs of sub_1801244E4 @ 0x1801244E4
 * Callers:
 *     sub_180123C20 @ 0x180123C20 (sub_180123C20.c)
 * Callees:
 *     sub_18000152C @ 0x18000152C (sub_18000152C.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800C8F1C @ 0x1800C8F1C (sub_1800C8F1C.c)
 *     sub_1801C79B4 @ 0x1801C79B4 (sub_1801C79B4.c)
 *     sub_1802669FC @ 0x1802669FC (sub_1802669FC.c)
 */

void __fastcall sub_1801244E4(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  _DWORD *v9; // rax
  int v10; // edi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF
  __int64 v18; // [rsp+90h] [rbp+8h] BYREF

  sub_1802669FC();
  v9 = (_DWORD *)sub_1800C8F1C(v8);
  v10 = (int)v9;
  if ( *v9 > 5u && sub_1800483F8((__int64)v9, 0x400000000000LL) )
  {
    LOBYTE(v18) = a4;
    v15 = a3;
    v16 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *(_QWORD *)(a1 + 48);
    LODWORD(v14) = CurrentThreadId;
    v17 = 0x1000000LL;
    if ( !*(_BYTE *)(v12 + 4) || (unsigned __int8)sub_1801C79B4(v12 + 24) )
      v13 = 0;
    sub_18000152C(
      v10,
      (int)&dword_1806178BE,
      v12 + 8,
      v13,
      (__int64)&v17,
      (__int64)&v14,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (__int64)&v18);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
