/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801C847C
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A8F80 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C18F0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C19B0 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C8130 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        _RTL_SRWLOCK *pLocalRankerGroups,
        UI_LAYOUT_ACTION a4,
        IObjectArray *pszTelemetryId)
{
  unsigned int i; // ebx
  const wchar_t *v8; // rdx
  UI_LAYOUT_ACTION v9; // r8d
  int EmptyJsonArray; // edi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  CJsonSerializer *v13; // rcx
  const wchar_t *v14; // rdx
  UI_LAYOUT_ACTION v15; // r8d
  BUCKET **v16; // r8
  unsigned __int64 celem; // rdx
  LAYOUT_QUEUE_ENTRY **v18; // rdx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+60h] [rbp+18h] BYREF

  srwQueueLock.sync_ = pLocalRankerGroups;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwLayoutQueue.SRWLock_);
  for ( i = 0; i < this->_rgLayoutQueue._celem; ++i )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           &this->_rgLayoutQueue._parray[i]->spszImpressionGUID,
           pszImpressionGUID,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         this->_spJsonSerializer.ptr_,
                         v8,
                         v9,
                         pszTelemetryId,
                         this->_rgLayoutQueue._parray[i]->spJSONPayload.ptr_);
      goto LABEL_22;
    }
  }
  v11 = operator new(0x40uLL, &std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v12,
                       pszImpressionGUID,
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( EmptyJsonArray >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v12 + 3);
      EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v13, (Windows::Data::Json::IJsonArray **)v12 + 3);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                           this->_spJsonSerializer.ptr_,
                           v14,
                           v15,
                           pszTelemetryId,
                           (Windows::Data::Json::IJsonArray *)v12[3]);
        if ( EmptyJsonArray >= 0 )
        {
          celem = this->_rgLayoutQueue._celem;
          EmptyJsonArray = 0;
          if ( celem != this->_rgLayoutQueue._celemCapacity
            || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgLayoutQueue,
                                   celem + 1,
                                   v16),
                EmptyJsonArray >= 0) )
          {
            v18 = &this->_rgLayoutQueue._parray[this->_rgLayoutQueue._celem++];
            if ( v18 )
              *v18 = (LAYOUT_QUEUE_ENTRY *)v12;
          }
          if ( EmptyJsonArray >= 0 )
            v12 = 0LL;
        }
      }
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
  if ( v12 )
    LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'((LAYOUT_QUEUE_ENTRY *)v12);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents(this);
  return (unsigned int)EmptyJsonArray;
}
