/*
 * XREFs of LfsValidateLogPageChecksum @ 0x1C005A9CC
 * Callers:
 *     LfsValidatePinnedDataChecksums @ 0x1C005AA94 (LfsValidatePinnedDataChecksums.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

bool __fastcall LfsValidateLogPageChecksum(__int64 a1, __int64 a2, ULONG a3)
{
  BOOL v5; // eax
  __int64 v6; // rcx
  int v7; // edx
  ULONG v8; // eax
  _DWORD *v10; // rsi
  int v11; // ebp
  ULONG v12; // eax

  v5 = EvaluateCurrentState((_DWORD **)&g_Feature_3045819704_62733427_FeatureDescriptorDetails);
  v6 = *(unsigned __int16 *)(a2 + 4);
  if ( !v5 )
  {
    if ( (unsigned int)v6 < a3 )
    {
      LOWORD(v7) = *(_WORD *)(a2 + 6);
      v8 = v6 + (unsigned __int16)v7;
      goto LABEL_4;
    }
    return 0;
  }
  if ( (unsigned int)v6 >= a3 )
    return 0;
  v7 = *(unsigned __int16 *)(a2 + 6);
  v8 = v6 + 2 * v7;
LABEL_4:
  if ( v8 >= a3 )
    return 0;
  v10 = (_DWORD *)(v6 + a2);
  v11 = *(_DWORD *)(v6 + a2);
  if ( *(_DWORD *)(v6 + a2 + 4) != 876827203 )
    return 0;
  memset((void *)(v6 + a2), 0, 2LL * (unsigned __int16)v7);
  v12 = RtlComputeCrc32(0, (PUCHAR)a2, a3);
  *v10 = v11;
  v10[1] = 876827203;
  return v12 == v11;
}
