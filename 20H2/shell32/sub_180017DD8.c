/*
 * XREFs of sub_180017DD8 @ 0x180017DD8
 * Callers:
 *     sub_180017DA0 @ 0x180017DA0 (sub_180017DA0.c)
 * Callees:
 *     sub_180017F60 @ 0x180017F60 (sub_180017F60.c)
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180087B74 @ 0x180087B74 (sub_180087B74.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180017DD8(_QWORD *a1)
{
  int **v2; // rsi
  int i; // ebx
  int *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY v13; // rcx
  __int64 v14; // rcx

  *a1 = off_180595CC0;
  v2 = (int **)(a1 + 102);
  if ( a1[102] )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *v2;
      if ( *v2 )
      {
        v5 = *v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      v6 = sub_1800A7B40(v4, i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    sub_180017FC4(v2);
  }
  sub_18001DEC0(a1 + 110);
  sub_1800B5D40(a1 + 105);
  sub_1800B5D8C(a1 + 105);
  if ( *v2 )
    sub_180017FC4(v2);
  v7 = (HKEY)a1[99];
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)a1[97];
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)a1[95];
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)a1[93];
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)a1[91];
  if ( v11 )
    RegCloseKey(v11);
  if ( a1[23] )
    sub_180087B74();
  v12 = (HKEY)a1[21];
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)a1[19];
  if ( v13 )
    RegCloseKey(v13);
  sub_180017F60(a1 + 11);
  sub_180017F60(a1 + 3);
  v14 = a1[2];
  a1[2] = 0LL;
  return sub_1800C2228(v14);
}
