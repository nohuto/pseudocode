/*
 * XREFs of sub_18058201C @ 0x18058201C
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18057DBAC @ 0x18057DBAC (sub_18057DBAC.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 */

char __fastcall sub_18058201C(__int64 a1)
{
  const WCHAR *v1; // rdi
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = &pszStart;
  if ( *(_QWORD *)(a1 + 32) )
    v1 = *(const WCHAR **)(a1 + 32);
  v3 = sub_18002DED4(a1, (void (*)(void))sub_18057A8F0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_1800483F8((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = (__int64)v1;
      LOBYTE(v3) = sub_18008317C(v5, (unsigned __int8 *)dword_18061E853, 0LL, v6, (const WCHAR **)&v8);
    }
  }
  *(_BYTE *)(a1 + 304) = 1;
  return (char)v3;
}
