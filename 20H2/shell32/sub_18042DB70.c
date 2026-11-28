/*
 * XREFs of sub_18042DB70 @ 0x18042DB70
 * Callers:
 *     sub_18042D950 @ 0x18042D950 (sub_18042D950.c)
 * Callees:
 *     sub_180018AC8 @ 0x180018AC8 (sub_180018AC8.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180067680 @ 0x180067680 (sub_180067680.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_18006A79C @ 0x18006A79C (sub_18006A79C.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_18006B3D8 @ 0x18006B3D8 (sub_18006B3D8.c)
 *     sub_18006B450 @ 0x18006B450 (sub_18006B450.c)
 *     sub_18006B4A0 @ 0x18006B4A0 (sub_18006B4A0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800CBE38 @ 0x1800CBE38 (sub_1800CBE38.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_1804300EC @ 0x1804300EC (sub_1804300EC.c)
 *     sub_180430FA8 @ 0x180430FA8 (sub_180430FA8.c)
 *     sub_18051F808 @ 0x18051F808 (sub_18051F808.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042DB70(__int64 a1, unsigned int a2, signed int a3, int a4, int a5)
{
  unsigned int v7; // r15d
  __int64 v9; // rbx
  char v10; // di
  int *v11; // rax
  int v12; // r14d
  int v13; // eax
  unsigned int v14; // ebp
  int *v15; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // r12d
  int i; // r14d
  int v20; // eax
  unsigned int *v21; // rax
  unsigned int *v22; // r13
  _BYTE v24[72]; // [rsp+20h] [rbp-48h] BYREF

  v7 = a2;
  v9 = a1 - 88;
  sub_180069370((__int64)v24, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 0);
  v10 = 0;
  if ( (unsigned int)sub_180067680(v9) && a5 == 2 )
  {
    sub_1804300EC(v9);
    sub_18006B3D8(v9);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == (unsigned int)sub_18051F808(*(_QWORD *)(a1 + 792))
      && a3 <= v12
      && (unsigned int)sub_18006568C(*(_QWORD *)(a1 + 816)) == v12 + a4 )
    {
      sub_18006AA68(v9, 0);
      v13 = 0;
      v14 = a3 + a4;
      do
      {
        if ( a3 >= v14 )
          break;
        v13 = sub_180430FA8(v9, v7, (unsigned int)a3++);
      }
      while ( v13 >= 0 );
      if ( v13 < 0 )
        sub_1800CBE38(v9);
      ungetwc_text_mode_nolock(v9, v7, 3);
      sub_18006AA68(v9, 1);
    }
    else
    {
      sub_18042F480(v9, v7);
    }
  }
  else
  {
    sub_18006B4A0(v9);
    v15 = *(int **)(a1 + 72);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( v16 )
    {
      if ( v15 )
        v17 = *v15;
      else
        v17 = 0;
      v18 = v17 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v18 )
      {
        v10 = 1;
        for ( i = v17 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v20 = *(_DWORD *)(a1 + 80);
          if ( a3 > v20 )
            v20 = a3;
          if ( i < v20 )
            break;
          v21 = (unsigned int *)sub_1800A0920(*(_QWORD *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v22 = v21;
          if ( i + a4 >= v18 )
          {
            sub_18006B450(v21);
          }
          else
          {
            *(_OWORD *)sub_1800A0920(*(_QWORD *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)v21;
            *(_OWORD *)v22 = 0LL;
          }
        }
        v7 = a2;
      }
      sub_180018AC8(v9);
    }
    ungetwc_text_mode_nolock(v9, v7, v10 + 2);
  }
  sub_18006A79C(v9);
  sub_180069338((__int64)v24);
  return 0LL;
}
