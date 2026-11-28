/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C013B634
 * Callers:
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C013B5C0 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  __int64 v4; // r10
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  int v18; // ecx
  unsigned __int64 v19; // r8

  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 != a1 + 144 )
  {
    v7 = *(unsigned int *)(v4 + 40);
    v8 = *(_QWORD *)(v4 + 32);
    if ( ((unsigned int)v7 & *(_DWORD *)(a1 + 44)) != 0 )
      v9 = *(_QWORD *)(v4 + 16);
    else
      v9 = *(_QWORD *)(v4 + 16) + *(unsigned int *)(a1 + 80);
    v10 = v7 + v9;
LABEL_5:
    v11 = (v8 << *(_DWORD *)(a1 + 124)) + (v10 >> 3);
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 72);
    v14 = *(_DWORD *)(a1 + 80);
    if ( v14 <= v13 )
      v14 = v13;
    v8 = *(_QWORD *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 64) + v14;
    goto LABEL_5;
  }
  v15 = *(_QWORD *)(a1 + 64);
  v16 = *(_QWORD *)(a1 + 104);
  v17 = v15 + *(unsigned int *)(a1 + 80);
  v18 = *(_DWORD *)(a1 + 124);
  v19 = v17 >> 3;
  if ( v15 == *(_QWORD *)(a1 + 56) )
    ++v16;
  v11 = v19 + (v16 << v18);
LABEL_6:
  *a3 = v11;
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
