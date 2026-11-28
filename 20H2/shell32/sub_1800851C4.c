/*
 * XREFs of sub_1800851C4 @ 0x1800851C4
 * Callers:
 *     sub_180084E10 @ 0x180084E10 (sub_180084E10.c)
 * Callees:
 *     sub_1800855F0 @ 0x1800855F0 (sub_1800855F0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     floorf @ 0x18012D88F (floorf.c)
 *     sub_1803CF9D0 @ 0x1803CF9D0 (sub_1803CF9D0.c)
 */

int __fastcall sub_1800851C4(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int *v3; // rax
  int v7; // esi
  int v8; // ebp
  DWORD TickCount; // r14d
  unsigned int i; // edi
  int *v11; // rcx
  int v12; // edx
  unsigned int j; // edi
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // ecx
  HWND v19; // rcx
  int v20; // ecx
  _DWORD *v21; // rax
  __int64 v22; // rcx
  _DWORD *v23; // rax
  int v24; // eax
  float v25; // xmm0_4
  HWND v26; // rcx
  float v27; // xmm1_4
  int v28; // r8d
  float v29; // xmm0_4
  float v30; // xmm4_4
  int v31; // ecx
  float v32; // xmm2_4
  float v33; // xmm0_4
  float v34; // xmm3_4
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = (int *)&retaddr;
  if ( !*(_DWORD *)(a1 + 96) )
  {
    if ( *(_DWORD *)(a1 + 88) )
      return (int)v3;
    v7 = 0;
    v8 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v11 = *(int **)(a1 + 120);
      if ( v11 )
      {
        v12 = *v11;
      }
      else
      {
        v12 = 0;
        v11 = 0LL;
      }
      if ( (int)i >= v12 )
        break;
      v21 = (_DWORD *)sub_1800A0920(v11, i);
      v22 = TickCount - v21[12];
      if ( (unsigned int)v22 >= 0x5DC )
      {
        v8 += v21[6];
        v7 += v21[5];
        if ( v21[7] == 1 )
          sub_1803CF9D0(v22, v21);
      }
    }
    for ( j = 0; ; ++j )
    {
      v14 = *(int **)(a1 + 120);
      if ( v14 )
      {
        v15 = *v14;
      }
      else
      {
        v15 = 0;
        v14 = 0LL;
      }
      if ( (int)j >= v15 )
        break;
      v23 = (_DWORD *)sub_1800A0920(v14, j);
      if ( TickCount - v23[12] >= 0x5DC )
      {
        v27 = 0.0;
        if ( v23[9] )
          v27 = (float)(int)v23[8] / (float)(int)v23[9];
        v28 = v23[6];
        v29 = 0.0;
        v30 = 0.0;
        v31 = v23[5];
        if ( v28 )
        {
          v30 = (float)v28;
          v29 = (float)v31 / (float)v28;
        }
        if ( v29 > v27 )
        {
          v32 = 0.0;
          v33 = (float)(v29 - v27) * v30;
          if ( v33 > 0.0 )
          {
            v34 = (float)(v31 - v7 + v8) - (float)(v30 * v27);
            if ( v34 > 0.0 && v34 >= v33 )
              v32 = v33 / v34;
          }
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v32));
          v28 = v23[6];
          v31 = v23[5];
        }
        v23[9] = v28;
        v23[8] = v31;
      }
    }
  }
  v16 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  *a2 = v16;
  v17 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  *a3 = v17;
  v3 = *(int **)(a1 + 120);
  if ( v3 )
    v18 = *v3;
  else
    v18 = 0;
  if ( !v18 || *(_DWORD *)(a1 + 96) )
  {
    v19 = *(HWND *)(a1 + 104);
    if ( v19 )
    {
      PostMessageW(v19, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
      v3 = *(int **)(a1 + 120);
    }
    if ( v3 )
      v20 = *v3;
    else
      v20 = 0;
    if ( !v20 )
      LODWORD(v3) = sub_1800855F0(a1 + 8);
  }
  else
  {
    v24 = MulDiv(10000, 99, 100);
    v25 = floorf((float)v24 * *(float *)(a1 + 128));
    v26 = *(HWND *)(a1 + 104);
    LODWORD(v3) = (int)v25;
    if ( v26 )
      LODWORD(v3) = PostMessageW(v26, *(_DWORD *)(a1 + 112), (int)v3, 10000LL);
  }
  return (int)v3;
}
