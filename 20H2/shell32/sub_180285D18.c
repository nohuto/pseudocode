/*
 * XREFs of sub_180285D18 @ 0x180285D18
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800C8EA4 @ 0x1800C8EA4 (sub_1800C8EA4.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180283B8C @ 0x180283B8C (sub_180283B8C.c)
 */

void __fastcall sub_180285D18(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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

  sub_1800C8EA4(a1);
  v10 = sub_1800C8F3C(v9, (void (*)(void))sub_1800C7CE0);
  v11 = (_DWORD *)v10[1];
  if ( *v11 > 5u && sub_1800483F8(v10[1], 0x400000000000LL) )
  {
    v13 = a5;
    v14 = a4;
    v15 = a3;
    v16 = a2;
    v17 = 0LL;
    LODWORD(v18) = GetCurrentThreadId();
    v12 = (const GUID *)sub_18011D834(a1);
    sub_180283B8C(
      (__int64)v11,
      (unsigned __int8 *)dword_1806174EC,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      (__int64)&v17,
      (__int64)&v18,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (const WCHAR **)&v14,
      (const WCHAR **)&v13);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
