/*
 * XREFs of PplCreateLookasideList @ 0x1C01B24E4
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 *     TcpStartDeliveryModule @ 0x1C010AD30 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C01115B0 (TcpStartSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0112BB0 (TcpStartEndpointModule.c)
 *     TcpStartReassemblyModule @ 0x1C0117640 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125288 (WfpCreatePerProcessorLookasideList.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     PplpCreateOneLookasideList @ 0x1C01B27A0 (PplpCreateOneLookasideList.c)
 *     PplpFreeOneLookasideList @ 0x1C01B28AC (PplpFreeOneLookasideList.c)
 */

_QWORD *__fastcall PplCreateLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        int a4,
        SIZE_T a5,
        ULONG a6,
        __int16 a7,
        ULONG Tag)
{
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v9; // rdi
  SIZE_T v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // r14
  ULONG ActiveProcessorCount; // eax
  unsigned int v14; // ebp
  SIZE_T v15; // rcx
  ULONG v16; // r15d
  __int64 *v17; // rbx
  __int64 v18; // rax
  _QWORD *result; // rax
  unsigned int i; // r15d

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x40uLL, Tag, LowPoolPriority);
  v9 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x40uLL);
    v10 = 8LL * (KeQueryMaximumProcessorCountEx(0xFFFFu) + 1);
    v11 = (__int64 *)ExAllocatePoolWithTagPriority((POOL_TYPE)516, v10, Tag, LowPoolPriority);
    v12 = v11;
    if ( v11 )
    {
      v9[4] = v11;
      memset(v11, 0, v10);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v14 = 0;
      v15 = a5;
      v16 = ActiveProcessorCount + 1;
      if ( ActiveProcessorCount == -1 )
      {
LABEL_10:
        *((_DWORD *)v9 + 1) = a4;
        result = v9;
        *(_DWORD *)v9 = v16;
        *((_DWORD *)v9 + 2) = a6;
        *((_DWORD *)v9 + 3) = Tag;
        v9[2] = v15;
        *((_DWORD *)v9 + 6) = 512;
        *((_WORD *)v9 + 14) = a7;
        return result;
      }
      v17 = v12;
      while ( 1 )
      {
        v18 = v14
            ? PplpCreateOneLookasideList(
                (PALLOCATE_FUNCTION_EX)PplGenericAllocateFunction,
                (PFREE_FUNCTION_EX)PplGenericFreeFunction,
                v15,
                a6,
                a7,
                Tag,
                *v12,
                0)
            : PplpCreateOneLookasideList(a1, a2, v15, a6, a7, Tag, 0LL, 1);
        *v17 = v18;
        if ( !v18 )
          break;
        v15 = a5;
        ++v14;
        ++v17;
        if ( v14 >= v16 )
          goto LABEL_10;
      }
      for ( i = 1; i <= v14; ++i )
      {
        PplpFreeOneLookasideList((PVOID)v12[v14 - i], Tag);
        v12[v14 - i] = 0LL;
      }
      ExFreePoolWithTag(v12, Tag);
    }
    ExFreePoolWithTag(v9, Tag);
  }
  return 0LL;
}
