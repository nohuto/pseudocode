/*
 * XREFs of Deallocate_HS @ 0x1C00348F8
 * Callers:
 *     Deallocate_endpoint_budget @ 0x1C0034BC0 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00351E8 (Move_ep.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x1C001F03C (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1, int a2)
{
  __int64 v3; // r14
  __int64 v4; // r11
  int v5; // r9d
  unsigned int v6; // r8d
  int v7; // r9d
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v11; // r10
  __int64 v12; // rax
  int v13; // ecx
  int v14; // edi
  int v15; // r9d
  __int64 v16; // r8
  __int64 v17; // r10
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // ecx
  __int64 result; // rax
  int v22; // r9d
  unsigned int v23; // r8d
  int v24; // r9d
  unsigned int v25; // edi
  __int64 v26; // rbx
  int v27; // esi
  unsigned int v28; // edx
  __int64 v29; // rax
  int v30; // ecx
  int v31; // r9d
  __int64 v32; // r8
  __int64 v33; // rbx
  unsigned int v34; // esi
  __int64 v35; // rdi
  int v36; // ecx
  unsigned int v37; // ebp
  int v38; // edx
  __int64 v39; // rax
  int v40; // ecx
  int v41; // [rsp+40h] [rbp+8h] BYREF
  int v42; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  Compute_HS_Overheads(a1, &v42, &v41);
  v5 = *(_DWORD *)(v4 + 28);
  v6 = a2 + BYTE2(v5);
  v7 = v5 >> 24;
  if ( v7 == -1 )
  {
    v7 = 7;
    if ( v6 )
      --v6;
    else
      v6 = 31;
  }
  v8 = *(_DWORD *)(v4 + 32);
  v9 = 0;
  if ( (*(_BYTE *)(v4 + 32) & 0xF) != 0 )
  {
    v10 = v42;
    v11 = v7;
    do
    {
      *(_DWORD *)(v3 + 4 * (v11 + 8LL * v6)) -= v10;
      --*(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v11 + 8LL * v6) + 1024);
      v12 = v11 + 1;
      v13 = v7 + 1;
      if ( v11 + 1 > 7 )
        v6 = ((_BYTE)v6 + 1) & 0x1F;
      v8 = *(_DWORD *)(v4 + 32);
      v7 = 0;
      ++v9;
      if ( v12 <= 7 )
        v7 = v13;
      v11 = 0LL;
      if ( v12 <= 7 )
        v11 = v12;
    }
    while ( v9 < (*(_DWORD *)(v4 + 32) & 0xFu) );
  }
  if ( (v8 & 0xF0) != 0 )
  {
    v14 = v41;
    v15 = (v8 & 0xF) + (*(int *)(v4 + 28) >> 24) + 1;
    v16 = a2 + (unsigned int)(unsigned __int8)BYTE2(*(_DWORD *)(v4 + 28));
    v17 = v15;
    v18 = 0;
    do
    {
      *(_DWORD *)(v3 + 4 * (v17 + 8 * v16)) -= v14;
      v19 = v17 + 1;
      v20 = v15 + 1;
      if ( v17 + 1 > 7 )
        v16 = ((_BYTE)v16 + 1) & 0x1F;
      v8 = *(_DWORD *)(v4 + 32);
      v15 = 0;
      ++v18;
      if ( v19 <= 7 )
        v15 = v20;
      v17 = 0LL;
      if ( v19 <= 7 )
        v17 = v19;
    }
    while ( v18 < (unsigned __int8)v8 >> 4 );
  }
  result = *(unsigned int *)(v4 + 8);
  if ( (result & 0x10) != 0 )
  {
    v22 = *(_DWORD *)(v4 + 28);
    result = HIWORD(v22);
    v23 = a2 + BYTE2(v22);
    v24 = v22 >> 24;
    if ( v24 == -1 )
    {
      v24 = 7;
      if ( v23 )
        --v23;
      else
        v23 = 31;
    }
    v25 = 0;
    if ( (v8 & 0xF) != 0 )
    {
      v26 = v24;
      v27 = 0;
      do
      {
        v28 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) - v27;
        v29 = v26 + 1;
        if ( v28 > 0xBC )
          v28 = 188;
        *(_DWORD *)(v3 + 4 * (v26 + 8LL * v23)) -= v28;
        v30 = v24 + 1;
        if ( v29 > 7 )
          v23 = ((_BYTE)v23 + 1) & 0x1F;
        v24 = 0;
        ++v25;
        v27 += 188;
        if ( v29 <= 7 )
          v24 = v30;
        v26 = 0LL;
        if ( v29 <= 7 )
          v26 = v29;
        result = *(_DWORD *)(v4 + 32) & 0xF;
      }
      while ( v25 < (unsigned int)result );
    }
  }
  else if ( (v8 & 0xF0) != 0 )
  {
    v31 = (v8 & 0xF) + (*(int *)(v4 + 28) >> 24) + 1;
    v32 = a2 + (unsigned int)(unsigned __int8)BYTE2(*(_DWORD *)(v4 + 28));
    v33 = v31;
    v34 = 0;
    do
    {
      v35 = v33 + 8 * v32;
      v36 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) < 0xBCu )
        v36 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v35) -= v36;
      v37 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v35);
      if ( v37 < 0xBC )
      {
        v38 = 188 - v37;
        if ( 188 - v37 >= (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) )
          v38 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
        *(_DWORD *)(v3 + 4 * v35) -= v38;
      }
      v39 = v33 + 1;
      v40 = v31 + 1;
      if ( v33 + 1 > 7 )
        v32 = ((_BYTE)v32 + 1) & 0x1F;
      v31 = 0;
      ++v34;
      if ( v39 <= 7 )
        v31 = v40;
      v33 = 0LL;
      if ( v39 <= 7 )
        v33 = v39;
      result = (*(_DWORD *)(v4 + 32) >> 4) & 0xF;
    }
    while ( v34 < (unsigned int)result );
  }
  return result;
}
