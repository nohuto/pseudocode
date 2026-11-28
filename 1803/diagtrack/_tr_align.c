/*
 * XREFs of _tr_align @ 0x180189FF0
 * Callers:
 *     deflate @ 0x18018846C (deflate.c)
 * Callees:
 *     bi_flush @ 0x18018A500 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // dx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int16 v6; // bx
  int v7; // eax
  __int64 v8; // r10
  unsigned __int16 v9; // r11
  int v10; // ecx
  __int64 result; // rax
  __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int16 v15; // di
  __int16 v16; // r11
  int v17; // eax

  v2 = *(_DWORD *)(a1 + 5900);
  v3 = *(_WORD *)(a1 + 5896) | (2 << v2);
  if ( v2 <= 13 )
  {
    *(_DWORD *)(a1 + 5900) = v2 + 3;
  }
  else
  {
    v4 = *(int *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5896) = v3;
    *(_BYTE *)(v4 + v5) = v3;
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    LOWORD(v4) = 16 - *(_WORD *)(a1 + 5900);
    *(_DWORD *)(a1 + 5900) -= 13;
    ++*(_DWORD *)(a1 + 40);
    v3 = 2u >> v4;
  }
  *(_WORD *)(a1 + 5896) = v3;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 5900);
  if ( v7 <= 9 )
  {
    *(_DWORD *)(a1 + 5900) = v7 + 7;
  }
  else
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v3;
    *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v3 = 0;
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 9;
  }
  *(_WORD *)(a1 + 5896) = v3;
  bi_flush(a1);
  v10 = *(_DWORD *)(v8 + 5900);
  result = (unsigned int)(*(_DWORD *)(v8 + 5892) - v10 + 11);
  if ( (int)result < 9 )
  {
    v12 = *(_WORD *)(v8 + 5896) | (v9 << v10);
    if ( v10 <= 13 )
    {
      v16 = *(_WORD *)(v8 + 5896) | (v9 << v10);
      *(_DWORD *)(v8 + 5900) = v10 + 3;
    }
    else
    {
      v13 = *(int *)(v8 + 40);
      v14 = *(_QWORD *)(v8 + 16);
      *(_WORD *)(v8 + 5896) = v12;
      *(_BYTE *)(v13 + v14) = v12;
      *(_BYTE *)((int)++*(_DWORD *)(v8 + 40) + *(_QWORD *)(v8 + 16)) = *(_BYTE *)(v8 + 5897);
      v15 = 16 - *(_WORD *)(v8 + 5900);
      ++*(_DWORD *)(v8 + 40);
      *(_DWORD *)(v8 + 5900) -= 13;
      v16 = v9 >> v15;
    }
    *(_WORD *)(v8 + 5896) = v16;
    v17 = *(_DWORD *)(v8 + 5900);
    if ( v17 <= 9 )
    {
      v6 = v16;
      *(_DWORD *)(v8 + 5900) = v17 + 7;
    }
    else
    {
      *(_BYTE *)((int)(*(_DWORD *)(v8 + 40))++ + *(_QWORD *)(v8 + 16)) = v16;
      *(_BYTE *)((int)(*(_DWORD *)(v8 + 40))++ + *(_QWORD *)(v8 + 16)) = *(_BYTE *)(v8 + 5897);
      *(_DWORD *)(v8 + 5900) -= 9;
    }
    *(_WORD *)(v8 + 5896) = v6;
    result = bi_flush(v8);
  }
  *(_DWORD *)(v8 + 5892) = 7;
  return result;
}
