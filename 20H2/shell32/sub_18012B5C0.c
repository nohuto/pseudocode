/*
 * XREFs of sub_18012B5C0 @ 0x18012B5C0
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18012AF8C @ 0x18012AF8C (sub_18012AF8C.c)
 *     sub_1801C79B4 @ 0x1801C79B4 (sub_1801C79B4.c)
 *     sub_180259E0C @ 0x180259E0C (sub_180259E0C.c)
 */

void __fastcall sub_18012B5C0(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rax
  _DWORD *v4; // rax
  __int64 v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  const GUID *v8; // rcx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  sub_18012AF8C(a1, &v9);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = (_DWORD *)sub_180259E0C();
  if ( *v3 > 5u && sub_1800483F8((__int64)v3, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  sub_180047E44(&v9);
  v4 = (_DWORD *)sub_180259E0C();
  v5 = (__int64)v4;
  if ( *v4 > 5u && sub_1800483F8((__int64)v4, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = *(_QWORD *)(a1 + 48);
    LODWORD(v9) = CurrentThreadId;
    v10 = 0x1000000LL;
    if ( !*(_BYTE *)(v7 + 4) || (unsigned __int8)sub_1801C79B4(v7 + 24) )
      v8 = 0LL;
    sub_18008FA44(v5, byte_18061C553, (const GUID *)(v7 + 8), v8, (__int64)&v10, (__int64)&v9);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180049498(a1 + 8);
}
