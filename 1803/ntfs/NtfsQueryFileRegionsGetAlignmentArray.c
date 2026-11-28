/*
 * XREFs of NtfsQueryFileRegionsGetAlignmentArray @ 0x1C01C86F4
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1C01C82C4 (NtfsQueryFileRegionsAlignment.c)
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
  __int16 v7; // r10
  signed __int64 v10; // rbx
  __int64 v11; // r9
  signed __int64 v12; // r11
  signed __int64 v13; // r13
  signed __int64 v14; // rdi
  int v15; // r8d
  signed __int64 result; // rax
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  signed __int64 v19; // r14
  bool v20; // cc
  __int64 v21; // rax
  __int64 v22; // r9
  signed __int64 v23; // rbx
  bool v24; // cc

  v7 = 0;
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 536) + (a4 << *(_BYTE *)(a1 + 480));
  v12 = 0LL;
  *a7 = 0;
  v13 = v11 + a3;
  if ( (a5 & 8) != 0 )
    v10 = (v11 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
  v14 = v13 & 0xFFFFFFFFFFE00000uLL & -(__int64)((a5 & 8) != 0);
  v15 = a5 & 0x10;
  if ( (a5 & 0x10) != 0 )
    v12 = (v11 + 0x3FFFFFFF) & 0xFFFFFFFFC0000000uLL;
  result = (unsigned int)-v15;
  v17 = v13 & 0xFFFFFFFFC0000000uLL & -(__int64)(v15 != 0);
  if ( (a5 & 8) != 0 )
  {
    v18 = a6;
    v19 = v10 - v11;
    if ( v10 > v11 )
    {
      *(_QWORD *)a6 = a2;
      result = a3;
      *(_DWORD *)(a6 + 16) = 4;
      if ( v19 < a3 )
        result = v10 - v11;
      *a7 = 1;
      *(_QWORD *)(a6 + 8) = result;
      v7 = 1;
      v18 = a6 + 24;
    }
    v20 = v10 <= v14;
    if ( v10 >= v14 )
    {
LABEL_19:
      if ( v20 && v14 < v13 )
      {
        v21 = v14 - v11;
        v22 = v11 - v14;
LABEL_32:
        result = a2 + v21;
        *(_DWORD *)(v18 + 16) = 4;
        *(_QWORD *)(v18 + 8) = a3 + v22;
        *a7 = v7 + 1;
        *(_QWORD *)v18 = result;
        return result;
      }
      return result;
    }
    if ( v12 >= v17 )
    {
      *(_QWORD *)v18 = v19 + a2;
      result = v14 - v10;
    }
    else
    {
      if ( v10 < v12 )
      {
        *(_DWORD *)(v18 + 16) = 8;
        *(_QWORD *)v18 = v19 + a2;
        *(_QWORD *)(v18 + 8) = v12 - v10;
        v18 += 24LL;
        *a7 = ++v7;
      }
      ++v7;
      *(_DWORD *)(v18 + 16) = 16;
      *a7 = v7;
      *(_QWORD *)v18 = a2 + v12 - v11;
      result = v17 - v12;
      *(_QWORD *)(v18 + 8) = v17 - v12;
      v18 += 24LL;
      if ( v17 >= v14 )
        goto LABEL_18;
      *(_QWORD *)v18 = a2 + v17 - v11;
      result = v14 - v17;
    }
    *(_QWORD *)(v18 + 8) = result;
    *(_DWORD *)(v18 + 16) = 8;
    v18 += 24LL;
    *a7 = ++v7;
LABEL_18:
    v20 = v10 <= v14;
    goto LABEL_19;
  }
  if ( (a5 & 0x10) != 0 )
  {
    v18 = a6;
    v23 = v12 - v11;
    if ( v12 > v11 )
    {
      *(_QWORD *)a6 = a2;
      result = a3;
      *(_DWORD *)(a6 + 16) = 4;
      if ( v23 < a3 )
        result = v12 - v11;
      *a7 = 1;
      *(_QWORD *)(a6 + 8) = result;
      v7 = 1;
      v18 = a6 + 24;
    }
    v24 = v12 <= v17;
    if ( v12 < v17 )
    {
      *(_DWORD *)(v18 + 16) = 16;
      *(_QWORD *)v18 = v23 + a2;
      *a7 = ++v7;
      result = v17 - v12;
      *(_QWORD *)(v18 + 8) = v17 - v12;
      v18 += 24LL;
      v24 = v12 <= v17;
    }
    if ( v24 && v17 < v13 )
    {
      v21 = v17 - v11;
      v22 = v11 - v17;
      goto LABEL_32;
    }
  }
  return result;
}
