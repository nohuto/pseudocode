/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630
 * Callers:
 *     _lambda_5d2e106754fd26ca08b1f525aae98c20_::operator() @ 0x1801A9AA4 (_lambda_5d2e106754fd26ca08b1f525aae98c20_--operator().c)
 *     _lambda_fc3de16d22731d445b867744fbd6a525_::operator() @ 0x1801AAECC (_lambda_fc3de16d22731d445b867744fbd6a525_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::Run @ 0x1801B1DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run @ 0x1801B1E90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C8130 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8D08 (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTelemetryId,
        UI_LAYOUT_ACTION layoutAction,
        bool fIsApp)
{
  int EmptyJsonArray; // edi
  unsigned int i; // ebx
  __int64 v11; // rsi
  bool v12; // r14
  unsigned int j; // ebx
  LAYOUT_QUEUE_ENTRY *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  CJsonSerializer *v17; // rcx
  BUCKET **v18; // r8
  unsigned __int64 celem; // rdx
  LAYOUT_QUEUE_ENTRY **v20; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+60h] [rbp+8h] BYREF

  EmptyJsonArray = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwLayoutQueue.SRWLock_);
  for ( i = 0; ; ++i )
  {
    v11 = i;
    if ( i >= this->_rgLayoutQueue._celem )
    {
      v15 = operator new(0x40uLL, &std::nothrow);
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
      if ( v16 )
      {
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v16,
                           pszImpressionGUID,
                           0xFFFFFFFFFFFFFFFFuLL);
        if ( EmptyJsonArray >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v16 + 3);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v17, (Windows::Data::Json::IJsonArray **)v16 + 3);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(
                               this,
                               (LAYOUT_QUEUE_ENTRY *)v16,
                               pszTelemetryId,
                               layoutAction,
                               fIsApp);
            if ( EmptyJsonArray >= 0 )
            {
              celem = this->_rgLayoutQueue._celem;
              EmptyJsonArray = 0;
              if ( celem != this->_rgLayoutQueue._celemCapacity
                || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgLayoutQueue,
                                       celem + 1,
                                       v18),
                    EmptyJsonArray >= 0) )
              {
                v20 = &this->_rgLayoutQueue._parray[this->_rgLayoutQueue._celem++];
                if ( v20 )
                  *v20 = (LAYOUT_QUEUE_ENTRY *)v16;
              }
              if ( EmptyJsonArray >= 0 )
                v16 = 0LL;
            }
          }
        }
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      if ( v16 )
        LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v16);
      goto LABEL_27;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_rgLayoutQueue._parray[i]->spszImpressionGUID,
           pszImpressionGUID,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
      break;
  }
  v12 = fIsApp;
  if ( fIsApp )
  {
    for ( j = 0; ; ++j )
    {
      v14 = this->_rgLayoutQueue._parray[v11];
      if ( j >= v14->rgAppIds._celem )
        break;
      if ( CompareStringOrdinal(v14->rgAppIds._parray[j], -1, pszTelemetryId, -1, 1) == 2 )
        goto LABEL_27;
    }
  }
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(
                     this,
                     this->_rgLayoutQueue._parray[v11],
                     pszTelemetryId,
                     layoutAction,
                     v12);
LABEL_27:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(this);
  return (unsigned int)EmptyJsonArray;
}
