/*
 * XREFs of Allocate_HS @ 0x1C0031A80
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001D840 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C00327EC (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C0031EA8 (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C0031EC8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  int v2; // esi
  unsigned int v3; // r12d
  __int64 v4; // r13
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11
  int v8; // eax
  int v9; // r8d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ebp
  unsigned int v15; // edi
  unsigned int v16; // r14d
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // ebp
  int v25; // edi
  __int64 v26; // r10
  int v27; // eax
  int v28; // ebp
  unsigned int v29; // r10d
  unsigned int v30; // esi
  int v31; // r14d
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // r14d
  int v35; // ebp
  unsigned int v36; // r10d
  __int64 v37; // rsi
  __int64 v38; // r9
  __int64 v39; // r15
  unsigned int v40; // ecx
  __int64 v41; // rdx
  unsigned int v42; // eax
  unsigned int v43; // r8d
  int v44; // ecx
  unsigned int v46; // [rsp+60h] [rbp+8h] BYREF
  int v47; // [rsp+68h] [rbp+10h]
  unsigned int v48; // [rsp+70h] [rbp+18h] BYREF

  v47 = a2;
  v2 = a2;
  v3 = 1;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  Compute_HS_Overheads(a1, &v46, &v48);
  v8 = *(_DWORD *)(v7 + 8);
  if ( (v8 & 0x10) == 0 )
  {
    if ( (v8 & 0xF) != 3 )
    {
LABEL_17:
      if ( v2 )
        goto LABEL_21;
      v10 = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | 0x21;
      v13 = *(char *)(v7 + 31) + 1;
      *(_DWORD *)(v7 + 32) = v10;
      if ( v13 >= 6 )
        goto LABEL_21;
      v12 = ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 16)) & 0xF0;
LABEL_20:
      *(_DWORD *)(v7 + 32) = v10 ^ v12;
      goto LABEL_21;
    }
    if ( v2 )
      goto LABEL_21;
    v9 = *(char *)(v7 + 31);
    v10 = *(_DWORD *)(v7 + 32) & 0xFFFFFF01 | (16 * (v6 - v9) - 16) & 0xF0 | 1;
    *(_DWORD *)(v7 + 32) = v10;
    if ( v6 > 6 )
    {
      if ( v6 != 7 || v9 == -1 )
        goto LABEL_21;
    }
    else if ( v9 != -1 )
    {
      v11 = v10 + 32;
      goto LABEL_12;
    }
    v11 = v10 + 16;
LABEL_12:
    v12 = (v10 ^ v11) & 0xF0;
    goto LABEL_20;
  }
  if ( (v8 & 0xF) != 3 )
    goto LABEL_17;
  if ( !v2 )
    *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v7 + 4)
                                                                                / 0xBCu)
                                                              + 1) & 0xF;
LABEL_21:
  v14 = *(char *)(v7 + 31);
  v15 = v2 + *(unsigned __int8 *)(v7 + 30);
  if ( v14 == -1 )
  {
    v14 = 7;
    if ( v15 )
      --v15;
    else
      v15 = 31;
  }
  v16 = 0;
  if ( (*(_BYTE *)(v7 + 32) & 0xF) != 0 )
  {
    v17 = v14;
    do
    {
      v18 = Allocate_check(v4 + 4 * (v14 + 8LL * v15), v46, 7000LL, v5);
      v19 = *(_QWORD *)(v7 + 16);
      v21 = v17 + 8 * v20;
      v22 = v18 != 0 ? v3 : 0;
      v23 = *(_DWORD *)(v19 + 4 * v21 + 1024) + 1;
      v3 = 0;
      *(_DWORD *)(v19 + 4 * v21 + 1024) = v23;
      if ( v23 <= 0x10 )
        v3 = v22;
      ++v14;
      ++v17;
      if ( v14 > 7 )
      {
        v14 = 0;
        v15 = ((_BYTE)v15 + 1) & 0x1F;
        v17 = 0LL;
      }
      ++v16;
    }
    while ( v16 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    v2 = v47;
  }
  if ( ((*(_DWORD *)(v7 + 32) >> 4) & 0xF) != 0 )
  {
    v24 = 0;
    v25 = *(char *)(v7 + 31) + 1 + (*(_DWORD *)(v7 + 32) & 0xF);
    v26 = v2 + (unsigned int)*(unsigned __int8 *)(v7 + 30);
    do
    {
      v27 = Allocate_check(v4 + 4 * (v25++ + 8 * v26), v48, 7000LL, v5);
      v3 &= -(v27 != 0);
      if ( v25 > 7 )
      {
        v25 = 0;
        v26 = ((_BYTE)v26 + 1) & 0x1F;
      }
      ++v24;
    }
    while ( v24 < ((*(_DWORD *)(v7 + 32) >> 4) & 0xFu) );
  }
  if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
  {
    v28 = *(char *)(v7 + 31);
    v29 = v2 + *(unsigned __int8 *)(v7 + 30);
    if ( v28 == -1 )
    {
      v28 = 7;
      if ( v29 )
        --v29;
      else
        v29 = 31;
    }
    v30 = 0;
    if ( (*(_BYTE *)(v7 + 32) & 0xF) != 0 )
    {
      v31 = 0;
      do
      {
        v32 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) - v31;
        if ( (unsigned int)v32 > 0xBC )
          v32 = 188LL;
        v33 = Allocate_check(v4 + 4 * (v28++ + 8LL * v29), v32, 7000LL, v5);
        v3 &= -(v33 != 0);
        if ( v28 > 7 )
        {
          v28 = 0;
          v29 = ((_BYTE)v29 + 1) & 0x1F;
        }
        ++v30;
        v31 += 188;
      }
      while ( v30 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    }
  }
  else if ( ((*(_DWORD *)(v7 + 32) >> 4) & 0xF) != 0 )
  {
    v34 = 0;
    v35 = *(char *)(v7 + 31) + 1 + (*(_DWORD *)(v7 + 32) & 0xF);
    v36 = v2 + *(unsigned __int8 *)(v7 + 30);
    v37 = v35;
    do
    {
      v38 = 8LL * v36;
      v39 = v38 + v37;
      v40 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * (v38 + v37));
      if ( v40 < 0xBC )
      {
        v41 = 188 - v40;
        v42 = v41;
        v43 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
        if ( !(_DWORD)v41 )
          v42 = 0;
        if ( v42 >= v43 )
        {
          v41 = v43;
        }
        else if ( !(_DWORD)v41 )
        {
          v41 = 0LL;
        }
        v3 &= -((unsigned int)Allocate_check(v4 + 4 * (v38 + v35), v41, 7000LL, v38) != 0);
      }
      v44 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) < 0xBCu )
        v44 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
      ++v35;
      *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * v39) += v44;
      ++v37;
      if ( v35 > 7 )
      {
        v35 = 0;
        v36 = ((_BYTE)v36 + 1) & 0x1F;
        v37 = 0LL;
      }
      ++v34;
    }
    while ( v34 < ((*(_DWORD *)(v7 + 32) >> 4) & 0xFu) );
  }
  return v3;
}
