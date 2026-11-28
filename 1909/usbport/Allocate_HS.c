/*
 * XREFs of Allocate_HS @ 0x1C001ED6C
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E870 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C0035100 (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C001F078 (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C001F098 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  unsigned __int16 v2; // r8
  unsigned int v4; // ebp
  __int64 v5; // r12
  unsigned int v6; // ebx
  __int64 v7; // r11
  int v8; // eax
  int v9; // edi
  unsigned int v10; // ebx
  int v11; // ecx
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
  int v23; // ebx
  unsigned int v24; // edi
  __int64 v25; // r10
  bool v26; // cf
  int v27; // eax
  int v28; // ebx
  unsigned int v29; // r15d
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
  unsigned int v49; // esi
  int v50; // r14d
  __int64 v51; // rdx
  int v52; // eax
  unsigned int v53; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v54; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_WORD *)(a1 + 26);
  v4 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = v2 / 0xBCu - 1;
  v6 = (v2 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  Compute_HS_Overheads(a1, &v54, &v53);
  v8 = (int)(*(_DWORD *)(v7 + 8) << 28) >> 28;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
    {
      if ( v8 == 3 )
      {
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v7 + 4)
                                                                                    / 0xBCu)
                                                                  + 1) & 0xF;
        goto LABEL_4;
      }
    }
    else if ( v8 == 3 )
    {
      v45 = *(char *)(v7 + 31);
      v46 = *(_DWORD *)(v7 + 32) & 0xFFFFFF01 | (16 * (v6 - v45) - 16) & 0xF0 | 1;
      *(_DWORD *)(v7 + 32) = v46;
      if ( v6 > 6 )
      {
        if ( v6 != 7 || v45 == -1 )
          goto LABEL_4;
        v44 = v46 ^ (v46 ^ (v46 + 16)) & 0xF0;
      }
      else
      {
        v44 = v46 & 0xFFFFFF0F | (v46 + (v45 != -1 ? 32 : 16)) & 0xF0;
      }
LABEL_48:
      *(_DWORD *)(v7 + 32) = v44;
      goto LABEL_4;
    }
    v42 = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | 0x21;
    v43 = *(char *)(v7 + 31) + 1;
    *(_DWORD *)(v7 + 32) = v42;
    if ( v43 >= 6 )
      goto LABEL_4;
    v44 = v42 ^ (v42 ^ (v42 + 16)) & 0xF0;
    goto LABEL_48;
  }
LABEL_4:
  v9 = *(char *)(v7 + 31);
  v10 = a2 + *(unsigned __int8 *)(v7 + 30);
  if ( v9 == -1 )
  {
    v9 = 7;
    if ( v10 )
      --v10;
    else
      v10 = 31;
  }
  v11 = *(_DWORD *)(v7 + 32);
  v12 = 0;
  if ( (*(_BYTE *)(v7 + 32) & 0xF) != 0 )
  {
    v13 = v9;
    do
    {
      v14 = Allocate_check(v5 + 4 * (v9 + 8LL * v10), v54, 7000LL);
      v15 = *(_QWORD *)(v7 + 16);
      v17 = v13 + 8 * v16;
      v18 = v14 != 0 ? v4 : 0;
      v19 = *(_DWORD *)(v15 + 4 * v17 + 1024) + 1;
      v4 = 0;
      v20 = v19 <= 0x10;
      *(_DWORD *)(v15 + 4 * v17 + 1024) = v19;
      v21 = v9 + 1;
      if ( v20 )
        v4 = v18;
      v22 = v13 + 1;
      if ( v21 > 7 )
        v10 = ((_BYTE)v10 + 1) & 0x1F;
      v13 = 0LL;
      v9 = 0;
      if ( v21 <= 7 )
        v13 = v22;
      v11 = *(_DWORD *)(v7 + 32);
      ++v12;
      if ( v21 <= 7 )
        v9 = v21;
    }
    while ( v12 < (*(_DWORD *)(v7 + 32) & 0xFu) );
  }
  if ( (v11 & 0xF0) != 0 )
  {
    v23 = (v11 & 0xF) + *(char *)(v7 + 31) + 1;
    v24 = 0;
    v25 = a2 + (unsigned int)*(unsigned __int8 *)(v7 + 30);
    do
    {
      v26 = (unsigned int)Allocate_check(v5 + 4 * (v23 + 8 * v25), v53, 7000LL) != 0;
      v27 = v23 + 1;
      v4 &= -v26;
      if ( v23 + 1 > 7 )
        v25 = ((_BYTE)v25 + 1) & 0x1F;
      v11 = *(_DWORD *)(v7 + 32);
      ++v24;
      v23 = 0;
      if ( v27 <= 7 )
        v23 = v27;
    }
    while ( v24 < (unsigned __int8)v11 >> 4 );
  }
  if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
  {
    v47 = *(char *)(v7 + 31);
    v48 = a2 + *(unsigned __int8 *)(v7 + 30);
    if ( v47 == -1 )
    {
      v47 = 7;
      if ( v48 )
        --v48;
      else
        v48 = 31;
    }
    v49 = 0;
    if ( (v11 & 0xF) != 0 )
    {
      v50 = 0;
      do
      {
        v51 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) - v50;
        if ( (unsigned int)v51 > 0xBC )
          v51 = 188LL;
        v26 = (unsigned int)Allocate_check(v5 + 4 * (v47 + 8LL * v48), v51, 7000LL) != 0;
        v52 = v47 + 1;
        v4 &= -v26;
        if ( v47 + 1 > 7 )
          v48 = ((_BYTE)v48 + 1) & 0x1F;
        ++v49;
        v50 += 188;
        v47 = 0;
        if ( v52 <= 7 )
          v47 = v52;
      }
      while ( v49 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    }
  }
  else if ( (v11 & 0xF0) != 0 )
  {
    v28 = (v11 & 0xF) + *(char *)(v7 + 31) + 1;
    v29 = 0;
    v30 = a2 + *(unsigned __int8 *)(v7 + 30);
    v31 = v28;
    do
    {
      v32 = 8LL * v30;
      v33 = v31 + v32;
      v34 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * (v31 + v32));
      if ( v34 < 0xBC )
      {
        v35 = 188 - v34;
        v36 = v35;
        v37 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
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
        v4 &= -((unsigned int)Allocate_check(v5 + 4 * (v32 + v28), v35, 7000LL) != 0);
      }
      v38 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4) < 0xBCu )
        v38 = (unsigned __int16)*(_DWORD *)(v7 + 4) + ((unsigned __int16)*(_DWORD *)(v7 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * v33) += v38;
      v39 = v28 + 1;
      v40 = v31 + 1;
      if ( v28 + 1 > 7 )
        v30 = ((_BYTE)v30 + 1) & 0x1F;
      v31 = 0LL;
      v28 = 0;
      if ( v39 <= 7 )
        v31 = v40;
      ++v29;
      if ( v39 <= 7 )
        v28 = v39;
    }
    while ( v29 < ((*(_DWORD *)(v7 + 32) >> 4) & 0xFu) );
  }
  return v4;
}
