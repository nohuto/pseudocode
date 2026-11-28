/*
 * XREFs of _tr_align @ 0x1801E1794
 * Callers:
 *     deflate @ 0x1801DDBB8 (deflate.c)
 * Callees:
 *     bi_flush @ 0x1801E1E08 (bi_flush.c)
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
  __int16 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int16 v15; // r11
  int v16; // eax

  v2 = *(_DWORD *)(a1 + 5908);
  v3 = *(_WORD *)(a1 + 5904) | (2 << v2);
  if ( v2 <= 13 )
  {
    *(_DWORD *)(a1 + 5908) = v2 + 3;
  }
  else
  {
    v4 = *(unsigned int *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v3;
    *(_BYTE *)(v4 + v5) = v3;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LOWORD(v5) = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 13;
    v3 = 2u >> (16 - v5);
  }
  *(_WORD *)(a1 + 5904) = v3;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 5908);
  if ( v7 <= 9 )
  {
    *(_DWORD *)(a1 + 5908) = v7 + 7;
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v3;
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v3 = 0;
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 9;
  }
  *(_WORD *)(a1 + 5904) = v3;
  bi_flush(a1);
  v10 = *(_DWORD *)(v8 + 5908);
  result = (unsigned int)(*(_DWORD *)(v8 + 5900) - v10 + 11);
  if ( (int)result < 9 )
  {
    v12 = *(_WORD *)(v8 + 5904) | (v9 << v10);
    if ( v10 <= 13 )
    {
      v15 = *(_WORD *)(v8 + 5904) | (v9 << v10);
      *(_DWORD *)(v8 + 5908) = v10 + 3;
    }
    else
    {
      v13 = *(unsigned int *)(v8 + 40);
      v14 = *(_QWORD *)(v8 + 16);
      *(_WORD *)(v8 + 5904) = v12;
      *(_BYTE *)(v13 + v14) = v12;
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v8 + 40) + *(_QWORD *)(v8 + 16)) = *(_BYTE *)(v8 + 5905);
      LOWORD(v14) = *(_WORD *)(v8 + 5908);
      ++*(_DWORD *)(v8 + 40);
      *(_DWORD *)(v8 + 5908) -= 13;
      v15 = v9 >> (16 - v14);
    }
    *(_WORD *)(v8 + 5904) = v15;
    v16 = *(_DWORD *)(v8 + 5908);
    if ( v16 <= 9 )
    {
      v6 = v15;
      *(_DWORD *)(v8 + 5908) = v16 + 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 40))++ + *(_QWORD *)(v8 + 16)) = v15;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 40))++ + *(_QWORD *)(v8 + 16)) = *(_BYTE *)(v8 + 5905);
      *(_DWORD *)(v8 + 5908) -= 9;
    }
    *(_WORD *)(v8 + 5904) = v6;
    result = bi_flush(v8);
  }
  *(_DWORD *)(v8 + 5900) = 7;
  return result;
}
