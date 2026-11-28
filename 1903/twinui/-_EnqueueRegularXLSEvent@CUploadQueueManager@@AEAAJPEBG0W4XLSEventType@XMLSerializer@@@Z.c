/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A8F80 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x1801A9310 (_lambda_223376905fee3492e169783821019ee3_--operator().c)
 *     _lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator() @ 0x1801A9580 (_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_--operator().c)
 *     _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x1801A9B40 (_lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_--operator().c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801AA160 (_lambda_a3f689a289e3b6ade74475f61531aefa_--operator().c)
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::operator() @ 0x1801AA474 (_lambda_b2a1af4e947398c12839a4e98691898b_--operator().c)
 *     _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator() @ 0x1801AA8A8 (_lambda_d1dab41c6ac8a8ac06510a5a85f217aa_--operator().c)
 *     _lambda_e1d4a90c623f03d4a3af484948c14744_::operator() @ 0x1801AA98C (_lambda_e1d4a90c623f03d4a3af484948c14744_--operator().c)
 *     _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x1801AAA9C (_lambda_ed534218c2542b7f359c782a8e59e963_--operator().c)
 *     _lambda_f95a8561b5fad4beecf70f3acb4fc349_::operator() @ 0x1801AADC4 (_lambda_f95a8561b5fad4beecf70f3acb4fc349_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801B1F20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C8174 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        const wchar_t *pszJsonPayload,
        XMLSerializer::XLSEventType eventType)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi
  BUCKET **v11; // r8
  unsigned __int64 celem; // rdx
  XLS_QUEUE_ENTRY **v13; // rdx
  _QWORD *v14; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+20h] [rbp-18h] BYREF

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
  if ( v9 )
  {
    *((_DWORD *)v9 + 12) = eventType;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9,
            pszImpressionGUID,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v9 + 1,
              pszJsonPayload,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v10 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwDefaultXLSQueue.SRWLock_);
        v10 = 0;
        celem = this->_rgDefaultUserQueue._celem;
        if ( celem != this->_rgDefaultUserQueue._celemCapacity
          || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgDefaultUserQueue,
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
        if ( v10 >= 0 && CUploadQueueManager::_CanUploadNow(this) )
          v10 = CUploadQueueManager::_FlushAndUploadUserEvents(this);
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v9 )
    XLS_QUEUE_ENTRY::`scalar deleting destructor'((XLS_QUEUE_ENTRY *)v9);
  return (unsigned int)v10;
}
