/*
 * XREFs of sub_1804D9F9C @ 0x1804D9F9C
 * Callers:
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18009310C @ 0x18009310C (sub_18009310C.c)
 *     sub_1804DA030 @ 0x1804DA030 (sub_1804DA030.c)
 */

char __fastcall sub_1804D9F9C(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 *v5; // rax
  _DWORD *v6; // rcx
  int v7; // ecx
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = a1;
  v5 = sub_18009310C(a1, (void (*)(void))sub_1804D9E30);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = sub_1800483F8((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      LODWORD(v10) = *a3;
      v11 = *a2;
      v9[0] = (__int64)L"CDesktopWallpaper::SetWallpaper";
      LOBYTE(v5) = sub_1804DA030(v7, (int)&dword_18061D7C0, (__int64)v9, (__int64)&v11, (__int64)&v10);
    }
  }
  return (char)v5;
}
