/*
 * XREFs of sub_1C0064584 @ 0x1C0064584
 * Callers:
 *     sub_1C0064354 @ 0x1C0064354 (sub_1C0064354.c)
 * Callees:
 *     sub_1C001E6C4 @ 0x1C001E6C4 (sub_1C001E6C4.c)
 *     sub_1C001E8CC @ 0x1C001E8CC (sub_1C001E8CC.c)
 *     sub_1C001ECE0 @ 0x1C001ECE0 (sub_1C001ECE0.c)
 */

__int64 __fastcall sub_1C0064584(char a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ecx
  unsigned int v6; // r8d
  __int64 v7; // r9
  char v8; // r10
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned __int128 v12; // rt2
  unsigned __int128 v13; // rtt
  unsigned __int64 v14; // rax

  v4 = *(_DWORD *)(a2 + 20);
  if ( a1 )
  {
    v6 = sub_1C001ECE0(HIWORD(v4) & 7, 0LL);
    if ( !v6 )
      return 3221225473LL;
    v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) / v6 + 1LL;
    if ( !(*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) % v6) )
      v9 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 708LL) / v6;
  }
  else
  {
    v10 = sub_1C001ECE0(HIBYTE(v4) & 7, 0LL);
    if ( !v10 )
      return 3221225473LL;
    *(_QWORD *)&v13 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v7 + 8) + 8LL) + 720LL);
    *((_QWORD *)&v13 + 1) = v11;
    v12 = v13 % v10;
    v9 = v13 / v10;
    if ( (_QWORD)v12 )
      ++v9;
  }
  v14 = sub_1C001E6C4(v8, v9, v7);
  if ( v14 )
    return sub_1C001E8CC(v14, a3);
  return 3221225473LL;
}
