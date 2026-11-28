/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A8DF4
 * Callers:
 *     _lambda_5d2e106754fd26ca08b1f525aae98c20_::operator() @ 0x18018ACD8 (_lambda_5d2e106754fd26ca08b1f525aae98c20_--operator().c)
 *     _lambda_fc3de16d22731d445b867744fbd6a525_::operator() @ 0x18018C100 (_lambda_fc3de16d22731d445b867744fbd6a525_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x180193050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run @ 0x180193110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18018CCA0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A28C0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801A88E0 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A94D8 (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801A95F4 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801A9C74 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  signed int EmptyJsonArray; // edi
  unsigned int i; // ebx
  __int64 v11; // rsi
  char v12; // r14
  unsigned int j; // ebx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // rbx
  CJsonSerializer *v17; // rcx
  void *v18; // r8
  PVOID Ptr; // rdx
  __int64 **v20; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v23; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, a1 + 10);
  for ( i = 0; ; ++i )
  {
    v11 = i;
    if ( (PVOID)i >= a1[12].Ptr )
    {
      v15 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        *v15 = 0LL;
        v15[1] = 0LL;
        v15[2] = 0LL;
        v15[3] = 0LL;
        v15[4] = 0LL;
        v15[5] = 0LL;
        v15[6] = 0LL;
        v15[7] = 0LL;
      }
      else
      {
        v16 = 0LL;
      }
      EmptyJsonArray = v16 == 0LL ? 0x8007000E : 0;
      if ( v16 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v16,
                           a2,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v17, (struct Windows::Data::Json::IJsonArray **)v16 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v16, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = a1[12].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[14].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (__int64)&a1[11],
                                       (unsigned __int64)Ptr + 1,
                                       v18),
                    EmptyJsonArray >= 0) )
              {
                v20 = (__int64 **)((char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++);
                if ( v20 )
                  *v20 = v16;
              }
              if ( EmptyJsonArray >= 0 )
                v16 = 0LL;
            }
          }
        }
        if ( v16 )
          LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v16);
      }
      goto LABEL_26;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[11].Ptr + i),
           (const WCHAR *)a2,
           -1) == 2 )
      break;
  }
  v12 = a5;
  if ( a5 )
  {
    for ( j = 0; ; ++j )
    {
      v14 = *((_QWORD *)a1[11].Ptr + v11);
      if ( (unsigned __int64)j >= *(_QWORD *)(v14 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v14 + 32) + 8LL * j), -1, a3, -1, 1) == 2 )
        goto LABEL_26;
    }
  }
  LOBYTE(bIgnoreCase) = v12;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, *((_QWORD *)a1[11].Ptr + v11), a3, a4, bIgnoreCase);
LABEL_26:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
