/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x180097354
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180096018 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180097480 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CDelayedTask::RuntimeClassInitialize(
        Windows::Internal::ComTaskPool::CDelayedTask *this,
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        DWORD dwMillisecondsFromNow,
        Windows::Internal::IComPoolTask *pTask)
{
  Windows::Internal::ComTaskPool::TaskData *v10; // rax
  Windows::Internal::ComTaskPool::TaskData *v11; // rax
  Windows::Internal::ComTaskPool::TaskData *v12; // rcx
  signed int Error; // ebx

  v10 = (Windows::Internal::ComTaskPool::TaskData *)operator new(0x20uLL, &std::nothrow);
  if ( v10 )
  {
    Windows::Internal::ComTaskPool::TaskData::TaskData(v10, apartment, options, dwCallingContext, pTask);
    v12 = v11;
  }
  else
  {
    v12 = 0LL;
  }
  this->_pTask = v12;
  Error = v12 == 0LL ? 0x8007000E : 0;
  if ( v12 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spThis, (CPenWorkspaceExperienceManager *)this);
    if ( CreateTimerQueueTimer(
           &this->_hTimer,
           0LL,
           (WAITORTIMERCALLBACK)Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake,
           this,
           dwMillisecondsFromNow,
           0,
           8u) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spThis);
    }
  }
  return (unsigned int)Error;
}
