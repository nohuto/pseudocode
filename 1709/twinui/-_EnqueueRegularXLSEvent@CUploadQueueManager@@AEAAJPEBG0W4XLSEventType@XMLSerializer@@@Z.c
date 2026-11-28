/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801EDF9C (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_133e986e8cedafaf2593db02d1d333c4_::operator() @ 0x1801EE328 (_lambda_133e986e8cedafaf2593db02d1d333c4_--operator().c)
 *     _lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator() @ 0x1801EE430 (_lambda_13d8ceb4b9eafa36a509c054cbdbf810_--operator().c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801EE9D0 (_lambda_5d51d655f062418448b4e00533f9316d_--operator().c)
 *     _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801EEAC8 (_lambda_5fdd8297a5cc6e2813a516e8f26385bf_--operator().c)
 *     _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x1801EF0A0 (_lambda_848ea8287a31417ae83a698c9ce7710f_--operator().c)
 *     _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x1801EF534 (_lambda_b13e9aacd5b2e3f9e337ca4168537545_--operator().c)
 *     _lambda_c788c0a53ae980b1f4123140a5e9863d_::operator() @ 0x1801EF7A8 (_lambda_c788c0a53ae980b1f4123140a5e9863d_--operator().c)
 *     _lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator() @ 0x1801EF890 (_lambda_c9ce3e2dcc121b987b961aed7528f38a_--operator().c)
 *     _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x1801EFB40 (_lambda_e55a73cc635e11b883b512fa5d19e4b0_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801F67B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x18020B050 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18020BCEC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszJsonPayload,
        XMLSerializer::XLSEventType eventType)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  signed int v10; // edi
  unsigned __int64 v11; // r8
  unsigned __int64 celem; // rdx
  XLS_QUEUE_ENTRY **v13; // rdx
  _QWORD *v14; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+20h] [rbp-28h] BYREF

  v8 = operator new(0x38uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = eventType;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9,
            pszImpressionGUID,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_17;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9 + 1,
            pszJsonPayload,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_17;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwDefaultXLSQueue.SRWLock_);
    v10 = 0;
    celem = this->_rgDefaultUserQueue._celem;
    if ( celem != this->_rgDefaultUserQueue._celemCapacity
      || (v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_rgDefaultUserQueue,
                  celem + 1,
                  v11),
          v10 >= 0) )
    {
      v13 = &this->_rgDefaultUserQueue._parray[this->_rgDefaultUserQueue._celem++];
      if ( v13 )
        *v13 = (XLS_QUEUE_ENTRY *)v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
    v14 = 0LL;
    if ( v10 < 0 )
      v14 = v9;
    v9 = v14;
  }
  if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(this) )
    v10 = CUploadQueueManager::_FlushAndUploadUserEvents(this);
LABEL_17:
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'((XLS_QUEUE_ENTRY *)v9);
  return (unsigned int)v10;
}
