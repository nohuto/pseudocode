/*
 * XREFs of sub_180353224 @ 0x180353224
 * Callers:
 *     sub_18039C8AC @ 0x18039C8AC (sub_18039C8AC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 *     sub_1800FB4C8 @ 0x1800FB4C8 (sub_1800FB4C8.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18043F7B8 @ 0x18043F7B8 (sub_18043F7B8.c)
 */

__int64 __fastcall sub_180353224(__int64 a1, __int64 *a2)
{
  int v4; // esi
  LPVOID v5; // rax
  __int64 v6; // rdi
  int v7; // ebx

  v4 = -2147024882;
  v5 = sub_1801119B0(0x258uLL);
  if ( v5 )
    v6 = sub_1800FB4C8((__int64)v5);
  else
    v6 = 0LL;
  *a2 = v6;
  if ( v6 )
  {
    v4 = sub_180055790((_WORD *)(v6 + 52), 260LL, a1);
    if ( v4 >= 0 )
    {
      v7 = 131097;
      if ( !(unsigned int)sub_180094F2C() )
        v7 = 131103;
      sub_18043F7B8(
        v6,
        -2147483647,
        (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        v6 + 52,
        v7);
      PathCchAddBackslash((PWSTR)(v6 + 52), 0x104uLL);
      *(_DWORD *)(v6 + 584) = 0;
      *(_DWORD *)(v6 + 588) = 1;
    }
  }
  return (unsigned int)v4;
}
