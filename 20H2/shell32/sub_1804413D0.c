/*
 * XREFs of sub_1804413D0 @ 0x1804413D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180447D84 @ 0x180447D84 (sub_180447D84.c)
 *     sub_180448D38 @ 0x180448D38 (sub_180448D38.c)
 */

__int64 __fastcall sub_1804413D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx

  v8 = sub_180447D84(a1, a2, a1 + 16);
  if ( v8 >= 0 )
  {
    v8 = sub_180447D84(v7, a3, a1 + 56);
    if ( v8 >= 0 )
      *a4 = (unsigned __int8)sub_180448D38(v9, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 88));
  }
  return (unsigned int)v8;
}
