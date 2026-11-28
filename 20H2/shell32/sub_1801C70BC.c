/*
 * XREFs of sub_1801C70BC @ 0x1801C70BC
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801C5D58 @ 0x1801C5D58 (sub_1801C5D58.c)
 *     sub_1801C7AF8 @ 0x1801C7AF8 (sub_1801C7AF8.c)
 */

void __fastcall sub_1801C70BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rdi
  const GUID *v12; // rax
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+20h] BYREF

  sub_1801C7AF8();
  v10 = sub_180094224(v9, sub_1800C7AC0);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u && sub_1800483F8(v10[1], 0x200000000000LL) )
  {
    LODWORD(v18) = a5;
    v14 = a4;
    v15 = a3;
    v16 = a2;
    v17 = 0LL;
    LODWORD(v13) = GetCurrentThreadId();
    v12 = (const GUID *)sub_18011D834(a1);
    sub_1801C5D58(
      (__int64)v11,
      (unsigned __int8 *)dword_1806126BA,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      (__int64)&v17,
      (__int64)&v13,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v14,
      (__int64)&v18);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
