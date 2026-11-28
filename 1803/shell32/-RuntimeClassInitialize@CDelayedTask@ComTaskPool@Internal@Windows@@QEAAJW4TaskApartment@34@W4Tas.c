/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x180008960
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180007B68 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 * Callees:
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180008A84 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800095E0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CDelayedTask::RuntimeClassInitialize(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        DWORD DueTime,
        __int64 a6)
{
  void *v10; // rax
  __int64 v11; // rcx
  signed int Error; // ebx

  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = Windows::Internal::ComTaskPool::TaskData::TaskData(v10, a2, a3, a4, a6);
  else
    v11 = 0LL;
  *(_QWORD *)(a1 + 24) = v11;
  Error = v11 == 0 ? 0x8007000E : 0;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(a1 + 32, a1);
    if ( CreateTimerQueueTimer(
           (PHANDLE)(a1 + 16),
           0LL,
           (WAITORTIMERCALLBACK)Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake,
           (PVOID)a1,
           DueTime,
           0,
           8u) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 32);
    }
  }
  return (unsigned int)Error;
}
