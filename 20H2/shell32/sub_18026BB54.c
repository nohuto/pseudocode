/*
 * XREFs of sub_18026BB54 @ 0x18026BB54
 * Callers:
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800F5D8C @ 0x1800F5D8C (sub_1800F5D8C.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_180269D68 @ 0x180269D68 (sub_180269D68.c)
 */

void __fastcall sub_18026BB54(__int64 a1, __int64 a2, unsigned __int8 a3, char a4)
{
  int v4; // esi
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  const GUID *v10; // rax
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h] BYREF
  __int64 v13[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  LOBYTE(v15) = a4;
  v4 = a3;
  sub_1800F5D8C(a1);
  v8 = sub_1800F5E00(v7, (void (*)(void))sub_180269C60);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && sub_1800483F8(v8[1], 0x400000000000LL) )
  {
    v12 = a2;
    LODWORD(v15) = v4;
    LODWORD(v14) = v4;
    v13[0] = 0LL;
    LODWORD(v11) = GetCurrentThreadId();
    v10 = (const GUID *)sub_18011D834(a1);
    sub_180269D68(
      (__int64)v9,
      byte_180616249,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      (__int64)v13,
      (__int64)&v11,
      (void **)&v12,
      (__int64)&v14,
      (__int64)&v15);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
