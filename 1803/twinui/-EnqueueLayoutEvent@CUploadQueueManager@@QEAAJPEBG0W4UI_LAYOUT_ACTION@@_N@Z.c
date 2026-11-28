/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180155010
 * Callers:
 *     _lambda_956f90b7fdfb440c9ea5585b648fdc01_::operator() @ 0x180138FA8 (_lambda_956f90b7fdfb440c9ea5585b648fdc01_--operator().c)
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator() @ 0x180139C80 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x180140650 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::Run @ 0x180140800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013A70C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18014E544 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180154B18 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801556CC (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801557E0 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180155DF0 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const WCHAR *a2,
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
  _QWORD *v15; // rax
  __int64 v16; // r9
  _QWORD *v17; // rbx
  CJsonSerializer *v18; // rcx
  char *Ptr; // rdx
  _QWORD *v20; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v23; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, a1 + 10);
  for ( i = 0; ; ++i )
  {
    v11 = i;
    if ( (PVOID)i >= a1[12].Ptr )
    {
      v15 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v15;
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
        v17 = 0LL;
      }
      EmptyJsonArray = v17 == 0LL ? 0x8007000E : 0;
      if ( v17 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v17,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v16);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v18, (struct Windows::Data::Json::IJsonArray **)v17 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v17, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = (char *)a1[12].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[14].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       &a1[11],
                                       Ptr + 1),
                    EmptyJsonArray >= 0) )
              {
                v20 = (char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++;
                if ( v20 )
                  *v20 = v17;
              }
              if ( EmptyJsonArray >= 0 )
                v17 = 0LL;
            }
          }
        }
        if ( v17 )
          LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v17);
      }
      goto LABEL_26;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[11].Ptr + i),
           a2,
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
