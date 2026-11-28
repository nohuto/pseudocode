/*
 * XREFs of sub_1804DBC80 @ 0x1804DBC80
 * Callers:
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_18009310C @ 0x18009310C (sub_18009310C.c)
 */

char __fastcall sub_1804DBC80(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  v3 = sub_18009310C(a1, (void (*)(void))sub_1804D9E30);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_1800483F8((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v8 = a2;
      LOBYTE(v3) = sub_18008317C(v5, (unsigned __int8 *)dword_18061D840, 0LL, v6, (const WCHAR **)&v8);
    }
  }
  return (char)v3;
}
