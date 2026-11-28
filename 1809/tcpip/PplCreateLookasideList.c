/*
 * XREFs of PplCreateLookasideList @ 0x1C00B77A0
 * Callers:
 *     TcpStartEndpointModule @ 0x1C00B5130 (TcpStartEndpointModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B69B0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C00B6A60 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00B6AC0 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B7744 (WfpCreatePerProcessorLookasideList.c)
 *     TcpStartTcbModule @ 0x1C00B7DF0 (TcpStartTcbModule.c)
 * Callees:
 *     PplpCreateOneLookasideList @ 0x1C00B79A4 (PplpCreateOneLookasideList.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     PplpFreeOneLookasideList @ 0x1C01B96E4 (PplpFreeOneLookasideList.c)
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
  _QWORD *v10; // rdi
  SIZE_T v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // r15
  ULONG ActiveProcessorCount; // eax
  ULONG v15; // ecx
  unsigned int v16; // ebp
  SIZE_T v17; // rdx
  ULONG v18; // r12d
  __int16 v19; // ax
  unsigned int v20; // r12d
  __int64 v21; // r14
  PVOID v22; // rax
  __int64 OneLookasideList; // rbx
  _QWORD *result; // rax
  unsigned int i; // r14d
  __int64 v26; // [rsp+50h] [rbp-48h]

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x40uLL, Tag, LowPoolPriority);
  v10 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x40uLL);
    v11 = 8LL * (KeQueryMaximumProcessorCountEx(0xFFFFu) + 1);
    v12 = (__int64 *)ExAllocatePoolWithTagPriority((POOL_TYPE)516, v11, Tag, LowPoolPriority);
    v13 = v12;
    if ( v12 )
    {
      v10[4] = v12;
      memset(v12, 0, v11);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v15 = a6;
      v16 = 0;
      v17 = a5;
      v18 = ActiveProcessorCount;
      v19 = a7;
      v20 = v18 + 1;
      if ( !v20 )
      {
LABEL_10:
        *((_WORD *)v10 + 14) = v19;
        result = v10;
        *(_DWORD *)v10 = v20;
        *((_DWORD *)v10 + 1) = a4;
        *((_DWORD *)v10 + 2) = v15;
        *((_DWORD *)v10 + 3) = Tag;
        v10[2] = v17;
        *((_DWORD *)v10 + 6) = 512;
        return result;
      }
      v21 = 0LL;
      while ( 1 )
      {
        if ( v16 )
        {
          v26 = *v13;
          v22 = ExAllocatePoolWithTagPriority((POOL_TYPE)516, 0x80uLL, Tag, LowPoolPriority);
          OneLookasideList = (__int64)v22;
          if ( v22 )
          {
            memset(v22, 0, 0x80uLL);
            *(_QWORD *)(OneLookasideList + 96) = v26;
            *(_BYTE *)(OneLookasideList + 112) = 0;
            KeInitializeSpinLock((PKSPIN_LOCK)(OneLookasideList + 104));
          }
          else
          {
            OneLookasideList = 0LL;
          }
        }
        else
        {
          OneLookasideList = PplpCreateOneLookasideList(a1, a2, v17, v15, v19, Tag, 0LL, 1);
        }
        v13[v21] = OneLookasideList;
        if ( !OneLookasideList )
          break;
        v19 = a7;
        ++v16;
        v15 = a6;
        ++v21;
        v17 = a5;
        if ( v16 >= v20 )
          goto LABEL_10;
      }
      for ( i = 1; i <= v16; ++i )
      {
        PplpFreeOneLookasideList((PVOID)v13[v16 - i], Tag);
        v13[v16 - i] = 0LL;
      }
      ExFreePoolWithTag(v13, Tag);
    }
    ExFreePoolWithTag(v10, Tag);
  }
  return 0LL;
}
