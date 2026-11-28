/*
 * XREFs of AleEdgeIFsInit @ 0x1C009E24C
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AlepEdgeIFCacheActionOld @ 0x1C00E44F0 (AlepEdgeIFCacheActionOld.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall AleEdgeIFsInit(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  int v9; // eax
  __int64 v10; // r8
  int v11; // r10d
  __int64 result; // rax

  memset(a1, 0, 0x28uLL);
  *a1 = a3;
  v9 = EvaluateCurrentState(&reg_FeatureDescriptors_a);
  v11 = a5;
  if ( v9 )
  {
    *((_WORD *)a1 + 8) = 257;
    *((_DWORD *)a1 + 5) = a5;
  }
  else
  {
    LOBYTE(v10) = 1;
    AlepEdgeIFCacheActionOld(a1, a4, v10);
  }
  *((_DWORD *)a1 + 7) = v11;
  result = *(unsigned int *)(a2 + 48);
  *((_BYTE *)a1 + 24) |= 1u;
  *((_DWORD *)a1 + 8) = result;
  return result;
}
