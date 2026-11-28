/*
 * XREFs of _tr_align @ 0x1800C2E34
 * Callers:
 *     deflate @ 0x1800C3040 (deflate.c)
 * Callees:
 *     bi_flush @ 0x1800C2318 (bi_flush.c)
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // dx
  __int64 v4; // rcx
  __int16 v5; // ax
  __int16 v6; // bx
  int v7; // eax
  __int16 v8; // cx
  __int64 v9; // r10
  unsigned __int16 v10; // r11
  int v11; // ecx
  __int64 result; // rax
  __int64 v13; // r8
  __int16 v14; // ax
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
    v4 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v3;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v4) = *(_BYTE *)(a1 + 5904);
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v5 = *(_WORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 13;
    v3 = 2u >> (16 - v5);
  }
  *(_WORD *)(a1 + 5904) = v3;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 5908);
  v8 = v3;
  if ( v7 <= 9 )
  {
    *(_DWORD *)(a1 + 5908) = v7 + 7;
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v8 = 0;
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5908) -= 9;
  }
  *(_WORD *)(a1 + 5904) = v8;
  bi_flush(a1);
  v11 = *(_DWORD *)(v9 + 5908);
  result = (unsigned int)(*(_DWORD *)(v9 + 5900) - v11 + 11);
  if ( (int)result < 9 )
  {
    if ( v11 <= 13 )
    {
      v15 = *(_WORD *)(v9 + 5904) | (v10 << v11);
      *(_DWORD *)(v9 + 5908) = v11 + 3;
    }
    else
    {
      v13 = *(unsigned int *)(v9 + 40);
      *(_WORD *)(v9 + 5904) |= v10 << v11;
      *(_BYTE *)(v13 + *(_QWORD *)(v9 + 16)) = *(_BYTE *)(v9 + 5904);
      *(_BYTE *)((unsigned int)++*(_DWORD *)(v9 + 40) + *(_QWORD *)(v9 + 16)) = *(_BYTE *)(v9 + 5905);
      v14 = *(_WORD *)(v9 + 5908);
      ++*(_DWORD *)(v9 + 40);
      *(_DWORD *)(v9 + 5908) -= 13;
      v15 = v10 >> (16 - v14);
    }
    *(_WORD *)(v9 + 5904) = v15;
    v16 = *(_DWORD *)(v9 + 5908);
    if ( v16 <= 9 )
    {
      v6 = v15;
      *(_DWORD *)(v9 + 5908) = v16 + 7;
    }
    else
    {
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v9 + 40))++ + *(_QWORD *)(v9 + 16)) = v15;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(v9 + 40))++ + *(_QWORD *)(v9 + 16)) = *(_BYTE *)(v9 + 5905);
      *(_DWORD *)(v9 + 5908) -= 9;
    }
    *(_WORD *)(v9 + 5904) = v6;
    result = bi_flush(v9);
  }
  *(_DWORD *)(v9 + 5900) = 7;
  return result;
}
