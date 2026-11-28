/*
 * XREFs of sub_180002BE0 @ 0x180002BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_180003158 @ 0x180003158 (sub_180003158.c)
 *     sub_180003570 @ 0x180003570 (sub_180003570.c)
 */

__int64 __fastcall sub_180002BE0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v6; // ebx
  int v7; // eax
  int v10; // ebp
  int v12; // eax

  v6 = a4 & 3;
  v7 = 0;
  v10 = a1;
  if ( a6 )
  {
    v12 = sub_180002C6C(a1, a4 & 3);
    v7 = sub_180003570(v10, a3, v6, a4, v12);
    *a6 = v7;
  }
  sub_180003158(a5, v6, v7, 1, 2, 0);
  return 0LL;
}
