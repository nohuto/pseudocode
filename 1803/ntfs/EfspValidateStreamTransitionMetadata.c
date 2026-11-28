/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x1C022B290
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x1C022B208 (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  _DWORD *v10; // rbx

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    return 3221227787LL;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    return 3221227787LL;
  if ( *(_WORD *)(a1 + 30) )
    return 3221227787LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221227787LL;
  if ( *(_DWORD *)(a1 + 36) )
    return 3221227787LL;
  v7 = *(_DWORD *)(a1 + 24);
  if ( v7 < 0x30 )
    return 3221227787LL;
  v8 = v7;
  if ( v7 != v5 - 24 )
    return 3221227787LL;
  v9 = 0;
  if ( v3 >= 8u )
    v9 = v3 - 8;
  if ( (unsigned __int64)v9 + 72 <= v5
    && ((*(_BYTE *)(a1 + 12) & 1) != 0 || !*(_WORD *)(a1 + 28))
    && (v10 = (_DWORD *)(v8 + a1), v10 == a2)
    && RtlCompareMemory(v10, "EFSSTRFT", 8uLL) == 8
    && v10[2] == 1
    && !v10[4]
    && !v10[5] )
  {
    return 0LL;
  }
  else
  {
    return 3221227787LL;
  }
}
