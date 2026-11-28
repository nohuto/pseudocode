/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x180055F70
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180026EE0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x18004E540 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802CC290 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180056060 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  char *v11; // rax
  char *v12; // rdi
  unsigned __int64 v13; // rax

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        if ( v7 <= 0x1000 )
          v8 = v6;
        v9 = v8;
        if ( a2 > v8 )
          v9 = a2;
        if ( v9 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v10 = 8 * v2;
        if ( is_mul_ok(v2, 8uLL) )
        {
          v11 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 8 * v2);
          v12 = v11;
          if ( v11 )
          {
            v13 = CTCoAllocPolicy::_CoTaskMemSize(v11);
            if ( v13 > v10 )
              memset_0(&v12[v10], 0, v13 - v10);
            result = 0LL;
            *(_QWORD *)(a1 + 24) = v2;
            *(_QWORD *)a1 = v12;
          }
          else
          {
            return 2147942414LL;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
