/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC
 * Callers:
 *     _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A940C (_lambda_264860971b8c8a889ab2dd090826815a_--operator().c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A979C (_lambda_433eb80dbb851135063d3c356e4c817c_--operator().c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x1801A9C30 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801C80DC (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801C8F9C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz @ 0x1801C9F08 (McTemplateU0zxqzz.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        CUploadQueueManager *this,
        const wchar_t *pszImpressionGUID,
        unsigned __int64 ullEnqueueTimeStamp,
        unsigned int hrError,
        wchar_t *pszUrlOrTemplateId,
        wchar_t *pszHttpResponseOrTargetId,
        wchar_t *pszTracingData,
        ConnectedSearchErrorType errorType,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pParsingErrorItems)
{
  ERROR_QUEUE_ENTRY *v13; // rax
  ERROR_QUEUE_ENTRY *v14; // rbx
  int v15; // esi
  _MCGEN_TRACE_CONTEXT *parray; // rcx
  BUCKET **v17; // r8
  unsigned __int64 celem; // rax
  ERROR_QUEUE_ENTRY *RegistrationHandle; // rdi
  unsigned __int64 v20; // rdx
  ERROR_QUEUE_ENTRY **v21; // rdx
  ERROR_QUEUE_ENTRY *v22; // rax
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v24; // [rsp+40h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwQueueLock; // [rsp+48h] [rbp-40h] BYREF

  v13 = (ERROR_QUEUE_ENTRY *)operator new(0x78uLL, &std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13->spszImpressionGUID._pszStringData = 0LL;
    v13->spszImpressionGUID._cchStringData = 0LL;
    v13->spszImpressionGUID._cchStringDataCapacity = 0LL;
    v13->spszTracingData._pszStringData = 0LL;
    v13->spszTracingData._cchStringData = 0LL;
    v13->spszTracingData._cchStringDataCapacity = 0LL;
    v13->spszUrlOrTemplateId._pszStringData = 0LL;
    v13->spszUrlOrTemplateId._cchStringData = 0LL;
    v13->spszUrlOrTemplateId._cchStringDataCapacity = 0LL;
    v13->spszHttpResponseOrTargetId._pszStringData = 0LL;
    v13->spszHttpResponseOrTargetId._cchStringData = 0LL;
    v13->spszHttpResponseOrTargetId._cchStringDataCapacity = 0LL;
    v13->spParsingErrorItems.ptr_ = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v14 )
  {
    v15 = -2147024882;
    goto LABEL_29;
  }
  v14->ullEnqueueTimestamp = ullEnqueueTimeStamp;
  v14->hrError = hrError;
  v14->errorType = errorType;
  if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v14->spParsingErrorItems.ptr_ != pParsingErrorItems )
  {
    v24.ptr_ = pParsingErrorItems;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
    v24.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v14->spParsingErrorItems.ptr_;
    v14->spParsingErrorItems.ptr_ = (Windows::Data::Json::IJsonArray *)pParsingErrorItems;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v24);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v14->spszImpressionGUID,
          pszImpressionGUID,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v14->spszTracingData,
            pszTracingData,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v14->spszUrlOrTemplateId,
              pszUrlOrTemplateId,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v14->spszHttpResponseOrTargetId,
                pszHttpResponseOrTargetId,
                0x17318uLL);
        if ( v15 >= 0 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwQueueLock, &this->_srwErrorQueue.SRWLock_);
          if ( this->_rgErrorQueue._celem >= 0x19 )
          {
            parray = (_MCGEN_TRACE_CONTEXT *)this->_rgErrorQueue._parray;
            celem = this->_rgErrorQueue._celem;
            RegistrationHandle = (ERROR_QUEUE_ENTRY *)parray->RegistrationHandle;
            if ( celem )
            {
              v17 = (BUCKET **)(celem - 1);
              if ( celem != 1 )
              {
                memmove_0(parray, &parray->Logger, 8LL * (_QWORD)v17);
                celem = this->_rgErrorQueue._celem;
              }
              this->_rgErrorQueue._celem = celem - 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
                McTemplateU0zxqzz(
                  parray,
                  &ConnectedSearch_ErrorInstDroppedOverflow,
                  RegistrationHandle->spszImpressionGUID._pszStringData,
                  RegistrationHandle->ullEnqueueTimestamp,
                  RegistrationHandle->hrError,
                  RegistrationHandle->spszUrlOrTemplateId._pszStringData,
                  RegistrationHandle->spszHttpResponseOrTargetId._pszStringData);
              goto LABEL_16;
            }
            v15 = -2147316575;
          }
          RegistrationHandle = 0LL;
          if ( v15 < 0 )
          {
LABEL_24:
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwQueueLock);
            if ( RegistrationHandle )
              ERROR_QUEUE_ENTRY::`scalar deleting destructor'(RegistrationHandle);
            if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow(this) )
            {
              CUploadQueueManager::_ClearTimer(this, 1);
              _InterlockedExchange((volatile __int32 *)&this->_uRetryCount, 0);
              v15 = CUploadQueueManager::_FlushAndUploadErrors(this);
            }
            goto LABEL_29;
          }
LABEL_16:
          v20 = this->_rgErrorQueue._celem;
          v15 = 0;
          if ( v20 != this->_rgErrorQueue._celemCapacity
            || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgErrorQueue,
                        v20 + 1,
                        v17),
                v15 >= 0) )
          {
            v21 = &this->_rgErrorQueue._parray[this->_rgErrorQueue._celem++];
            if ( v21 )
              *v21 = v14;
          }
          v22 = 0LL;
          if ( v15 < 0 )
            v22 = v14;
          v14 = v22;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0zxqzz(
              parray,
              &ConnectedSearch_UploadEventEnqueued,
              pszImpressionGUID,
              ullEnqueueTimeStamp,
              hrError,
              pszUrlOrTemplateId,
              pszHttpResponseOrTargetId);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_29:
  if ( v14 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v14);
  return (unsigned int)v15;
}
