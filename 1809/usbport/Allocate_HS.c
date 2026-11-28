/*
 * XREFs of Allocate_HS @ 0x1C001ED04
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7F0 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C00351E8 (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C001F01C (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C001F03C (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  unsigned int v3; // ebp
  __int64 v4; // r12
  unsigned int v5; // ebx
  __int64 v6; // r11
  int v7; // ecx
  int v8; // esi
  unsigned int v9; // ebx
  int v10; // esi
  int v11; // edx
  unsigned int v12; // r15d
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r10
  __int64 v17; // rdx
  unsigned int v18; // r8d
  unsigned int v19; // eax
  bool v20; // cc
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // esi
  int v24; // ebx
  __int64 v25; // r10
  bool v26; // cf
  int v27; // eax
  unsigned int v28; // r15d
  int v29; // ebx
  unsigned int v30; // r10d
  __int64 v31; // rsi
  __int64 v32; // r9
  __int64 v33; // r14
  unsigned int v34; // ecx
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // r8d
  int v38; // ecx
  int v39; // ecx
  __int64 v40; // rax
  unsigned int v42; // ecx
  int v43; // eax
  unsigned int v44; // eax
  int v45; // ecx
  unsigned int v46; // r8d
  int v47; // ebx
  unsigned int v48; // r10d
  int v49; // ebx
  unsigned int v50; // esi
  int v51; // r14d
  __int64 v52; // rdx
  int v53; // eax
  unsigned int v54; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v55; // [rsp+68h] [rbp+10h] BYREF

  v3 = 1;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  v5 = ((unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) + HIWORD(*(_DWORD *)(a1 + 24))) / 0xBC + 1;
  Compute_HS_Overheads(a1, &v55, &v54);
  v7 = (int)(*(_DWORD *)(v6 + 8) << 28) >> 28;
  if ( (*(_DWORD *)(v6 + 8) & 0x10) != 0 )
  {
    if ( v7 == 3 )
    {
      if ( !a2 )
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v6 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v6 + 4)
                                                                                    / 0xBCu)
                                                                  + 1) & 0xF;
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( v7 != 3 )
  {
LABEL_5:
    if ( !a2 )
    {
      v42 = *(_DWORD *)(v6 + 32) & 0xFFFFFF00 | 0x21;
      v43 = *(char *)(v6 + 31) + 1;
      *(_DWORD *)(v6 + 32) = v42;
      if ( v43 < 6 )
      {
        v44 = v42 ^ (v42 ^ (v42 + 16)) & 0xF0;
LABEL_48:
        *(_DWORD *)(v6 + 32) = v44;
        goto LABEL_6;
      }
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v45 = *(char *)(v6 + 31);
    v46 = *(_DWORD *)(v6 + 32) & 0xFFFFFF01 | (16 * (v5 - v45) - 16) & 0xF0 | 1;
    *(_DWORD *)(v6 + 32) = v46;
    if ( v5 <= 6 )
    {
      v44 = v46 & 0xFFFFFF0F | (v46 + (v45 != -1 ? 32 : 16)) & 0xF0;
      goto LABEL_48;
    }
    if ( v5 == 7 && v45 != -1 )
    {
      v44 = v46 ^ (v46 ^ (v46 + 16)) & 0xF0;
      goto LABEL_48;
    }
  }
LABEL_6:
  v8 = *(_DWORD *)(v6 + 28);
  v9 = a2 + BYTE2(v8);
  v10 = v8 >> 24;
  if ( v10 == -1 )
  {
    v10 = 7;
    if ( v9 )
      --v9;
    else
      v9 = 31;
  }
  v11 = *(_DWORD *)(v6 + 32);
  v12 = 0;
  if ( (*(_BYTE *)(v6 + 32) & 0xF) != 0 )
  {
    v13 = v10;
    do
    {
      v14 = Allocate_check(v4 + 4 * (v10 + 8LL * v9), v55, 7000LL);
      v15 = *(_QWORD *)(v6 + 16);
      v17 = v13 + 8 * v16;
      v18 = v14 != 0 ? v3 : 0;
      v19 = *(_DWORD *)(v15 + 4 * v17 + 1024) + 1;
      v3 = 0;
      v20 = v19 <= 0x10;
      *(_DWORD *)(v15 + 4 * v17 + 1024) = v19;
      v21 = v10 + 1;
      if ( v20 )
        v3 = v18;
      v22 = v13 + 1;
      if ( v21 > 7 )
        v9 = ((_BYTE)v9 + 1) & 0x1F;
      v11 = *(_DWORD *)(v6 + 32);
      v13 = 0LL;
      v10 = 0;
      if ( v21 <= 7 )
        v13 = v22;
      ++v12;
      if ( v21 <= 7 )
        v10 = v21;
    }
    while ( v12 < (*(_DWORD *)(v6 + 32) & 0xFu) );
  }
  if ( (v11 & 0xF0) != 0 )
  {
    v23 = 0;
    v24 = (v11 & 0xF) + (*(int *)(v6 + 28) >> 24) + 1;
    v25 = a2 + (unsigned int)(unsigned __int8)BYTE2(*(_DWORD *)(v6 + 28));
    do
    {
      v26 = (unsigned int)Allocate_check(v4 + 4 * (v24 + 8 * v25), v54, 7000LL) != 0;
      v27 = v24 + 1;
      v3 &= -v26;
      if ( v24 + 1 > 7 )
        v25 = ((_BYTE)v25 + 1) & 0x1F;
      v11 = *(_DWORD *)(v6 + 32);
      ++v23;
      v24 = 0;
      if ( v27 <= 7 )
        v24 = v27;
    }
    while ( v23 < (unsigned __int8)v11 >> 4 );
  }
  if ( (*(_DWORD *)(v6 + 8) & 0x10) != 0 )
  {
    v47 = *(_DWORD *)(v6 + 28);
    v48 = a2 + BYTE2(v47);
    v49 = v47 >> 24;
    if ( v49 == -1 )
    {
      v49 = 7;
      if ( v48 )
        --v48;
      else
        v48 = 31;
    }
    v50 = 0;
    if ( (v11 & 0xF) != 0 )
    {
      v51 = 0;
      do
      {
        v52 = (unsigned __int16)*(_DWORD *)(v6 + 4) + ((unsigned __int16)*(_DWORD *)(v6 + 4) >> 4) - v51;
        if ( (unsigned int)v52 > 0xBC )
          v52 = 188LL;
        v26 = (unsigned int)Allocate_check(v4 + 4 * (v49 + 8LL * v48), v52, 7000LL) != 0;
        v53 = v49 + 1;
        v3 &= -v26;
        if ( v49 + 1 > 7 )
          v48 = ((_BYTE)v48 + 1) & 0x1F;
        ++v50;
        v51 += 188;
        v49 = 0;
        if ( v53 <= 7 )
          v49 = v53;
      }
      while ( v50 < (*(_DWORD *)(v6 + 32) & 0xFu) );
    }
  }
  else if ( (v11 & 0xF0) != 0 )
  {
    v28 = 0;
    v29 = (v11 & 0xF) + (*(int *)(v6 + 28) >> 24) + 1;
    v30 = a2 + (unsigned __int8)BYTE2(*(_DWORD *)(v6 + 28));
    v31 = v29;
    do
    {
      v32 = 8LL * v30;
      v33 = v31 + v32;
      v34 = *(_DWORD *)(*(_QWORD *)(v6 + 16) + 4 * (v31 + v32));
      if ( v34 < 0xBC )
      {
        v35 = 188 - v34;
        v36 = v35;
        v37 = (unsigned __int16)*(_DWORD *)(v6 + 4) + ((unsigned __int16)*(_DWORD *)(v6 + 4) >> 4);
        if ( !(_DWORD)v35 )
          v36 = 0;
        if ( v36 < v37 )
        {
          if ( !(_DWORD)v35 )
            v35 = 0LL;
        }
        else
        {
          v35 = v37;
        }
        v3 &= -((unsigned int)Allocate_check(v4 + 4 * (v32 + v29), v35, 7000LL) != 0);
      }
      v38 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v6 + 4) + ((unsigned __int16)*(_DWORD *)(v6 + 4) >> 4) < 0xBCu )
        v38 = (unsigned __int16)*(_DWORD *)(v6 + 4) + ((unsigned __int16)*(_DWORD *)(v6 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v6 + 16) + 4 * v33) += v38;
      v39 = v29 + 1;
      v40 = v31 + 1;
      if ( v29 + 1 > 7 )
        v30 = ((_BYTE)v30 + 1) & 0x1F;
      v31 = 0LL;
      v29 = 0;
      if ( v39 <= 7 )
        v31 = v40;
      ++v28;
      if ( v39 <= 7 )
        v29 = v39;
    }
    while ( v28 < ((*(_DWORD *)(v6 + 32) >> 4) & 0xFu) );
  }
  return v3;
}
