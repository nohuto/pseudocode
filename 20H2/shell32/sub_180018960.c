/*
 * XREFs of sub_180018960 @ 0x180018960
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
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 *     sub_1804300EC @ 0x1804300EC (sub_1804300EC.c)
 *     sub_1804323A0 @ 0x1804323A0 (sub_1804323A0.c)
 *     sub_18051F808 @ 0x18051F808 (sub_18051F808.c)
 *     sub_18051F844 @ 0x18051F844 (sub_18051F844.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180018960(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v7; // r13d
  __int64 v9; // rdi
  int v10; // ebx
  unsigned int i; // esi
  int *v12; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // esi
  int v16; // r12d
  int v17; // r13d
  _OWORD *v18; // r14
  int *v20; // rax
  int v21; // esi
  unsigned int *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  _BYTE v26[72]; // [rsp+30h] [rbp-48h] BYREF

  v7 = a2;
  v9 = a1 - 88;
  sub_180069370(v26, (a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64), 0LL);
  v10 = 0;
  if ( (unsigned int)sub_180067680(v9) && a5 == 2 )
  {
    sub_1804300EC(v9);
    sub_18006B3D8(v9);
    v20 = *(int **)(a1 + 88);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 == (unsigned int)sub_18051F808(*(_QWORD *)(a1 + 792))
      && ((v22 = *(unsigned int **)(a1 + 88)) == 0LL ? (v23 = 0) : (v23 = *v22),
          a3 < v23 && (unsigned int)sub_18006568C(*(_QWORD *)(a1 + 816)) == v21 - a4) )
    {
      sub_18006AA68(v9, 0LL);
      v24 = 0;
      v25 = a3 + a4 - 1;
      do
      {
        if ( v25 < a3 )
          break;
        v24 = sub_1804323A0(v9, v25--);
      }
      while ( v24 >= 0 );
      if ( v24 < 0 )
        sub_1800CBE38(v9);
      ungetwc_text_mode_nolock(v9, v7, 3LL);
      sub_18006AA68(v9, 1LL);
    }
    else
    {
      sub_18042F480(v9, v7);
    }
  }
  else
  {
    sub_18006B4A0(v9);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)sub_18051F844(*(_QWORD *)(a1 + 792), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 792) + 160LL))(
          *(_QWORD *)(a1 + 792),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v12 = *(int **)(a1 + 72);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 )
    {
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = *(_DWORD *)(a1 + 80);
      v16 = v14 + v15 - 1;
      if ( (int)a3 <= v16 )
      {
        v10 = 1;
        if ( (int)a3 > v15 )
          v15 = a3;
        if ( v15 <= v16 )
        {
          v17 = a3 + a4;
          do
          {
            v18 = (_OWORD *)sub_1800A0920(*(_QWORD *)(a1 + 72), (unsigned int)(v15 - *(_DWORD *)(a1 + 80)));
            if ( v15 >= v17 && v15 - a4 >= *(_DWORD *)(a1 + 80) )
            {
              *(_OWORD *)sub_1800A0920(*(_QWORD *)(a1 + 72), (unsigned int)(v15 - *(_DWORD *)(a1 + 80) - a4)) = *v18;
              *v18 = 0LL;
            }
            sub_18006B450(v18, 0LL);
            ++v15;
          }
          while ( v15 <= v16 );
          v7 = a2;
        }
      }
      sub_180018AC8(v9);
    }
    ungetwc_text_mode_nolock(v9, v7, (unsigned int)(v10 + 2));
  }
  sub_18006A79C(v9);
  sub_180069338(v26);
  return 0LL;
}
