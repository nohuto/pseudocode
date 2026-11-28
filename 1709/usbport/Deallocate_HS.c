/*
 * XREFs of Deallocate_HS @ 0x1C0031F78
 * Callers:
 *     Deallocate_endpoint_budget @ 0x1C00321CC (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00327EC (Move_ep.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x1C0031EC8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // r10
  int v3; // r11d
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v11; // r9d
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v18; // r9d
  __int64 result; // rax
  __int64 v20; // rbx
  int v21; // edi
  unsigned int v22; // edx
  __int64 v23; // rcx
  int v24; // ecx
  unsigned int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdi
  int v29; // ecx
  unsigned int v30; // esi
  int v31; // edx
  int v32; // [rsp+40h] [rbp+8h] BYREF
  int v33; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  Compute_HS_Overheads(a1, &v33, &v32);
  v4 = *(char *)(v2 + 31);
  v5 = v3 + *(unsigned __int8 *)(v2 + 30);
  if ( v4 == -1 )
  {
    v4 = 7;
    if ( v5 )
      --v5;
    else
      v5 = 31;
  }
  v6 = 0;
  if ( (*(_BYTE *)(v2 + 32) & 0xF) != 0 )
  {
    v7 = v33;
    v8 = v4;
    do
    {
      *(_DWORD *)(v1 + 4 * (v8 + 8LL * v5)) -= v7;
      v9 = v8 + 8LL * v5;
      ++v8;
      --*(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v9 + 1024);
      if ( v8 > 7 )
      {
        v8 = 0LL;
        v5 = ((_BYTE)v5 + 1) & 0x1F;
      }
      ++v6;
    }
    while ( v6 < (*(_DWORD *)(v2 + 32) & 0xFu) );
  }
  v10 = *(_DWORD *)(v2 + 32);
  if ( (unsigned __int8)v10 >> 4 )
  {
    v11 = 0;
    v12 = v3 + (unsigned int)*(unsigned __int8 *)(v2 + 30);
    v13 = v32;
    v14 = (v10 & 0xF) + *(char *)(v2 + 31) + 1;
    do
    {
      v15 = v14 + 8 * v12;
      ++v14;
      *(_DWORD *)(v1 + 4 * v15) -= v13;
      if ( v14 > 7 )
      {
        v14 = 0LL;
        v12 = ((_BYTE)v12 + 1) & 0x1F;
      }
      ++v11;
    }
    while ( v11 < ((*(_DWORD *)(v2 + 32) >> 4) & 0xFu) );
  }
  if ( (*(_DWORD *)(v2 + 8) & 0x10) != 0 )
  {
    v16 = *(char *)(v2 + 31);
    v17 = v3 + *(unsigned __int8 *)(v2 + 30);
    if ( v16 == -1 )
    {
      v16 = 7;
      if ( v17 )
        --v17;
      else
        v17 = 31;
    }
    v18 = 0;
    result = *(_DWORD *)(v2 + 32) & 0xF;
    if ( (*(_BYTE *)(v2 + 32) & 0xF) != 0 )
    {
      v20 = v16;
      v21 = 0;
      do
      {
        v22 = (unsigned __int16)*(_DWORD *)(v2 + 4) + ((unsigned __int16)*(_DWORD *)(v2 + 4) >> 4) - v21;
        v23 = v20 + 8LL * v17;
        if ( v22 > 0xBC )
          v22 = 188;
        ++v20;
        *(_DWORD *)(v1 + 4 * v23) -= v22;
        if ( v20 > 7 )
        {
          v20 = 0LL;
          v17 = ((_BYTE)v17 + 1) & 0x1F;
        }
        ++v18;
        result = *(_DWORD *)(v2 + 32) & 0xF;
        v21 += 188;
      }
      while ( v18 < (unsigned int)result );
    }
  }
  else
  {
    v24 = *(_DWORD *)(v2 + 32);
    result = (unsigned __int8)v24 >> 4;
    if ( (unsigned __int8)v24 >> 4 )
    {
      v25 = 0;
      v26 = v3 + (unsigned int)*(unsigned __int8 *)(v2 + 30);
      v27 = (v24 & 0xF) + *(char *)(v2 + 31) + 1;
      do
      {
        v28 = v27 + 8 * v26;
        v29 = 188;
        if ( (unsigned __int16)*(_DWORD *)(v2 + 4) + ((unsigned __int16)*(_DWORD *)(v2 + 4) >> 4) < 0xBCu )
          v29 = (unsigned __int16)*(_DWORD *)(v2 + 4) + ((unsigned __int16)*(_DWORD *)(v2 + 4) >> 4);
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v28) -= v29;
        v30 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v28);
        if ( v30 < 0xBC )
        {
          v31 = 188 - v30;
          if ( 188 - v30 >= ((unsigned __int16)*(_DWORD *)(v2 + 4) >> 4)
                          + (unsigned int)(unsigned __int16)*(_DWORD *)(v2 + 4) )
            v31 = ((unsigned __int16)*(_DWORD *)(v2 + 4) >> 4) + (unsigned __int16)*(_DWORD *)(v2 + 4);
          *(_DWORD *)(v1 + 4 * v28) -= v31;
        }
        if ( ++v27 > 7 )
        {
          v27 = 0LL;
          v26 = ((_BYTE)v26 + 1) & 0x1F;
        }
        ++v25;
        result = (*(_DWORD *)(v2 + 32) >> 4) & 0xF;
      }
      while ( v25 < (unsigned int)result );
    }
  }
  return result;
}
