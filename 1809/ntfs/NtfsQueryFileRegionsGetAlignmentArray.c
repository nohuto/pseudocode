/*
 * XREFs of NtfsQueryFileRegionsGetAlignmentArray @ 0x1C01E6AE4
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1C01E66A4 (NtfsQueryFileRegionsAlignment.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall NtfsQueryFileRegionsGetAlignmentArray(
        __int64 a1,
        __int64 a2,
        signed __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v9; // r9
  __int16 v11; // cx
  __int64 v12; // r9
  signed __int64 v13; // r11
  signed __int64 v14; // rdi
  signed __int64 v15; // r10
  signed __int64 v16; // r8
  signed __int64 v17; // r13
  signed __int64 result; // rax
  __int64 v19; // rdx
  signed __int64 v20; // r14
  bool v21; // cc
  __int64 v22; // rax
  __int64 v23; // r9
  signed __int64 v24; // r11
  bool v25; // cc

  v9 = a4 << *(_BYTE *)(a1 + 480);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 536) + v9;
  v13 = 0LL;
  v14 = 0LL;
  *a7 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = v12 + a3;
  if ( (a5 & 8) != 0 )
  {
    v14 = (v12 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
    v13 = v17 & 0xFFFFFFFFFFE00000uLL;
  }
  result = a5 & 0x10;
  if ( (a5 & 0x10) != 0 )
  {
    v16 = (v12 + 0x3FFFFFFF) & 0xFFFFFFFFC0000000uLL;
    v15 = v17 & 0xFFFFFFFFC0000000uLL;
  }
  if ( (a5 & 8) != 0 )
  {
    v19 = a6;
    v20 = v14 - v12;
    if ( v14 > v12 )
    {
      *(_QWORD *)a6 = a2;
      result = a3;
      *(_DWORD *)(a6 + 16) = 4;
      if ( v20 < a3 )
        result = v14 - v12;
      *a7 = 1;
      *(_QWORD *)(a6 + 8) = result;
      v11 = 1;
      v19 = a6 + 24;
    }
    v21 = v14 <= v13;
    if ( v14 >= v13 )
    {
LABEL_19:
      if ( v21 && v13 < v17 )
      {
        v22 = v13 - v12;
        v23 = v12 - v13;
LABEL_32:
        result = a2 + v22;
        *(_DWORD *)(v19 + 16) = 4;
        *(_QWORD *)(v19 + 8) = a3 + v23;
        *a7 = v11 + 1;
        *(_QWORD *)v19 = result;
        return result;
      }
      return result;
    }
    if ( v16 >= v15 )
    {
      *(_QWORD *)v19 = v20 + a2;
      result = v13 - v14;
    }
    else
    {
      if ( v14 < v16 )
      {
        *(_DWORD *)(v19 + 16) = 8;
        *(_QWORD *)v19 = v20 + a2;
        *(_QWORD *)(v19 + 8) = v16 - v14;
        v19 += 24LL;
        *a7 = ++v11;
      }
      ++v11;
      *(_DWORD *)(v19 + 16) = 16;
      *a7 = v11;
      *(_QWORD *)v19 = a2 + v16 - v12;
      result = v15 - v16;
      *(_QWORD *)(v19 + 8) = v15 - v16;
      v19 += 24LL;
      if ( v15 >= v13 )
        goto LABEL_18;
      *(_QWORD *)v19 = a2 + v15 - v12;
      result = v13 - v15;
    }
    *(_QWORD *)(v19 + 8) = result;
    *(_DWORD *)(v19 + 16) = 8;
    v19 += 24LL;
    *a7 = ++v11;
LABEL_18:
    v21 = v14 <= v13;
    goto LABEL_19;
  }
  if ( (a5 & 0x10) != 0 )
  {
    v19 = a6;
    v24 = v16 - v12;
    if ( v16 > v12 )
    {
      *(_QWORD *)a6 = a2;
      result = a3;
      *(_DWORD *)(a6 + 16) = 4;
      if ( v24 < a3 )
        result = v16 - v12;
      *a7 = 1;
      *(_QWORD *)(a6 + 8) = result;
      v11 = 1;
      v19 = a6 + 24;
    }
    v25 = v16 <= v15;
    if ( v16 < v15 )
    {
      *(_DWORD *)(v19 + 16) = 16;
      *(_QWORD *)v19 = v24 + a2;
      *a7 = ++v11;
      result = v15 - v16;
      *(_QWORD *)(v19 + 8) = v15 - v16;
      v19 += 24LL;
      v25 = v16 <= v15;
    }
    if ( v25 && v15 < v17 )
    {
      v22 = v15 - v12;
      v23 = v12 - v15;
      goto LABEL_32;
    }
  }
  return result;
}
