/*
 * XREFs of EfspValidateStreamTransitionMetadata @ 0x1C02561F8
 * Callers:
 *     EfspLocateStreamTransitionMetadata @ 0x1C0255F94 (EfspLocateStreamTransitionMetadata.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidateStreamTransitionMetadata(__int64 a1, _DWORD *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  unsigned __int64 v5; // rsi
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  _DWORD *v10; // rdi

  v3 = *(_WORD *)(a1 + 28);
  v5 = a3;
  if ( RtlCompareMemory((const void *)a1, "EFSSTRAN", 8uLL) != 8 )
    goto LABEL_25;
  if ( *(_DWORD *)(a1 + 8) != 1 )
    goto LABEL_25;
  if ( *(_WORD *)(a1 + 30) )
    goto LABEL_25;
  if ( *(_DWORD *)(a1 + 32) )
    goto LABEL_25;
  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_25;
  v7 = *(unsigned int *)(a1 + 24);
  if ( (unsigned int)v7 < 0x30 || v7 != v5 - 24 )
    goto LABEL_25;
  v8 = 0;
  if ( v3 >= 8u )
    v8 = v3 - 8;
  if ( (unsigned __int64)v8 + 72 > v5 )
    goto LABEL_25;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1060866361_62820369_FeatureDescriptorDetails) )
  {
    if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
      goto LABEL_18;
    v9 = *(_QWORD *)(a1 + 16);
    if ( v9 != -1 && (v9 < 0 || ((((v9 >> 63) & 0x1FF) + v9) & 0x1FF) != ((v9 >> 63) & 0x1FF)) )
      goto LABEL_25;
  }
  if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
  {
LABEL_18:
    if ( *(_WORD *)(a1 + 28) )
      goto LABEL_25;
  }
  v10 = (_DWORD *)(a1 + *(unsigned int *)(a1 + 24));
  if ( v10 == a2
    && RtlCompareMemory((const void *)(a1 + *(unsigned int *)(a1 + 24)), "EFSSTRFT", 8uLL) == 8
    && v10[2] == 1
    && !v10[4]
    && !v10[5] )
  {
    return 0LL;
  }
LABEL_25:
  EfspTraceLogAssert();
  return 3221227787LL;
}
