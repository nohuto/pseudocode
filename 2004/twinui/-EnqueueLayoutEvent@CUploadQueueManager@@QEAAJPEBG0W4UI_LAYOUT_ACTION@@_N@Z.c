/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A7930
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x180186EC4 (_lambda_38f607472c04bd923cb6ce614d3e8351_--operator().c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x1801881CC (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x180190010 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x180190080 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011A89C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801896B8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A0AD0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801A7414 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A803C (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801A8158 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801A87F4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  RTL_SRWLOCK *v5; // rbx
  int EmptyJsonArray; // edi
  unsigned int i; // ebx
  __int64 v12; // rsi
  char v13; // r14
  unsigned int j; // ebx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rbx
  CJsonSerializer *v18; // rcx
  void *v19; // r8
  PVOID Ptr; // rdx
  __int64 **v21; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1 + 10;
  EmptyJsonArray = 0;
  AcquireSRWLockExclusive(a1 + 10);
  v24 = v5;
  for ( i = 0; ; ++i )
  {
    v12 = i;
    if ( (PVOID)i >= a1[12].Ptr )
    {
      v16 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v16;
      if ( v16 )
      {
        *v16 = 0LL;
        v16[1] = 0LL;
        v16[2] = 0LL;
        v16[3] = 0LL;
        v16[4] = 0LL;
        v16[5] = 0LL;
        v16[6] = 0LL;
        v16[7] = 0LL;
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v17,
                           (__int64)a2,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v18, (struct Windows::Data::Json::IJsonArray **)v17 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v17, a3, a4, a5);
            if ( EmptyJsonArray >= 0 )
            {
              Ptr = a1[12].Ptr;
              EmptyJsonArray = 0;
              if ( Ptr != a1[14].Ptr
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (__int64)&a1[11],
                                       (unsigned __int64)Ptr + 1,
                                       v19),
                    EmptyJsonArray >= 0) )
              {
                v21 = (__int64 **)((char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++);
                if ( v21 )
                  *v21 = v17;
              }
              if ( EmptyJsonArray >= 0 )
                v17 = 0LL;
            }
          }
        }
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      if ( v17 )
        LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v17);
      goto LABEL_27;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[11].Ptr + i),
           a2,
           -1) == 2 )
      break;
  }
  v13 = a5;
  if ( a5 )
  {
    for ( j = 0; ; ++j )
    {
      v15 = *((_QWORD *)a1[11].Ptr + v12);
      if ( (unsigned __int64)j >= *(_QWORD *)(v15 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v15 + 32) + 8LL * j), -1, a3, -1, 1) == 2 )
        goto LABEL_27;
    }
  }
  LOBYTE(bIgnoreCase) = v13;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, *((_QWORD *)a1[11].Ptr + v12), a3, a4, bIgnoreCase);
LABEL_27:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
