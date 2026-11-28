/*
 * XREFs of SHELL32_883 @ 0x18050A000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E163C @ 0x1800E163C (sub_1800E163C.c)
 *     sub_180509E8C @ 0x180509E8C (sub_180509E8C.c)
 */

__int64 __fastcall SHELL32_883(WCHAR *a1, WCHAR *a2, DWORD *a3, int a4)
{
  int v6; // ebx

  v6 = sub_180509E8C(a1, a2, a3, a4);
  if ( v6 >= 0 )
    sub_1800E163C(a2, *a3);
  return (unsigned int)v6;
}
