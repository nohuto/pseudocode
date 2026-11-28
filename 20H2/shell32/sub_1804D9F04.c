/*
 * XREFs of sub_1804D9F04 @ 0x1804D9F04
 * Callers:
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18009310C @ 0x18009310C (sub_18009310C.c)
 *     sub_1804DA12C @ 0x1804DA12C (sub_1804DA12C.c)
 */

char __fastcall sub_1804D9F04(_BYTE *a1, __int64 *a2, __int64 *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_18009310C((__int64)a1, (void (*)(void))sub_1804D9E30);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v10 = *a3;
      v11 = *a2;
      LOBYTE(v12) = *a1;
      LOBYTE(v6) = sub_1804DA12C(v8, (int)&dword_18061D771, (__int64)&v12, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v6;
}
