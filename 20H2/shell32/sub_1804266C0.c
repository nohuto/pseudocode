/*
 * XREFs of sub_1804266C0 @ 0x1804266C0
 * Callers:
 *     sub_180426B40 @ 0x180426B40 (sub_180426B40.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 */

char __fastcall sub_1804266C0(__int64 *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_180085DC8((__int64)a1, (void (*)(void))sub_18010E400);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_1800483F8((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      LOBYTE(v2) = sub_18008317C(v4, (unsigned __int8 *)dword_18061AE97, 0LL, v5, (const WCHAR **)&v7);
    }
  }
  return (char)v2;
}
