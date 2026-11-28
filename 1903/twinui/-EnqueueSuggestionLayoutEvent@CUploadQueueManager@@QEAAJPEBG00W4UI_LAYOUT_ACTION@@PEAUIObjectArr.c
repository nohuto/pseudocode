/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C8840
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run @ 0x1801B1D70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C1C00 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C8130 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszTelemetryId,
        wchar_t *pszUILanguage,
        UI_LAYOUT_ACTION pItemsInRegion,
        IObjectArray *pszImpressionGUID_0)
{
  unsigned int i; // ebx
  unsigned int v11; // r8d
  int EmptyJsonArray; // edi
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  CJsonSerializer *v15; // rcx
  unsigned int v16; // r8d
  BUCKET **v17; // r8
  unsigned __int64 celem; // rdx
  LAYOUT_QUEUE_ENTRY **v19; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwLayoutQueue.SRWLock_);
  for ( i = 0; i < this->_rgLayoutQueue._celem; ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_rgLayoutQueue._parray[i]->spszImpressionGUID,
           pszImpressionGUID,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                         this->_spJsonSerializer.ptr_,
                         pszTelemetryId,
                         v11,
                         pszImpressionGUID_0,
                         pszUILanguage,
                         this->_rgLayoutQueue._parray[i]->spJSONPayload.ptr_);
      goto LABEL_22;
    }
  }
  v13 = operator new(0x40uLL, &std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v14,
                       pszImpressionGUID,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v14 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v15, (Windows::Data::Json::IJsonArray **)v14 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                           this->_spJsonSerializer.ptr_,
                           pszTelemetryId,
                           v16,
                           pszImpressionGUID_0,
                           pszUILanguage,
                           (Windows::Data::Json::IJsonArray *)v14[3]);
        if ( EmptyJsonArray >= 0 )
        {
          celem = this->_rgLayoutQueue._celem;
          EmptyJsonArray = 0;
          if ( celem != this->_rgLayoutQueue._celemCapacity
            || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgLayoutQueue,
                                   celem + 1,
                                   v17),
                EmptyJsonArray >= 0) )
          {
            v19 = &this->_rgLayoutQueue._parray[this->_rgLayoutQueue._celem++];
            if ( v19 )
              *v19 = (LAYOUT_QUEUE_ENTRY *)v14;
          }
          if ( EmptyJsonArray >= 0 )
            v14 = 0LL;
        }
      }
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  if ( v14 )
    LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v14);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(this);
  return (unsigned int)EmptyJsonArray;
}
