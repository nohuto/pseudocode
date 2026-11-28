/*
 * XREFs of sub_18057D384 @ 0x18057D384
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 */

char __fastcall sub_18057D384(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_18002DED4((__int64)a1, (void (*)(void))sub_18057A8F0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      LOBYTE(v2) = sub_18008317C(v4, (unsigned __int8 *)dword_18061E756, 0LL, v5, (const WCHAR **)&v7);
    }
  }
  return (char)v2;
}
