/*
 * XREFs of ?s_QueueDelayedTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180095E78
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEAW4TaskOptions@34@AEAKAEAKAEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTask@ComTaskPool@Internal@Windows@@AEAW4TaskApartment@56@AEAW4TaskOptions@56@AEAK3AEAPEAUIComPoolTask@56@@Z @ 0x180096018 (--$MakeAndInitialize@VCDelayedTask@ComTaskPool@Internal@Windows@@V1234@AEAW4TaskApartment@34@AEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x1801639EC (--$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::s_QueueDelayedTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        unsigned int dwMillisecondsFromNow,
        Windows::Internal::IComPoolTask *pTask,
        IUnknown **ppDelayedTask)
{
  IUnknown **v6; // rsi
  IUnknown **v7; // rbx
  unsigned int v8; // edi
  IUnknown ***v10; // rax
  Windows::Internal::ComTaskPool::CDelayedTaskLifetime *ptr; // rcx
  IUnknown **v12; // r14
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTaskLifetime> result; // [rsp+38h] [rbp-8h] BYREF
  Windows::Internal::TaskApartment v15; // [rsp+70h] [rbp+30h] BYREF
  Windows::Internal::TaskOptions v16; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = dwMillisecondsFromNow;
  v17 = dwCallingContext;
  v16 = options;
  v15 = apartment;
  v6 = ppDelayedTask;
  if ( ppDelayedTask )
    *ppDelayedTask = 0LL;
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_4;
  v10 = (IUnknown ***)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime,>(&result);
  if ( &ppDelayedTask != v10 )
  {
    v7 = *v10;
    *v10 = 0LL;
  }
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
LABEL_4:
    ppDelayedTask = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&ppDelayedTask);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CDelayedTask,Windows::Internal::ComTaskPool::CDelayedTask,enum Windows::Internal::TaskApartment &,enum Windows::Internal::TaskOptions &,unsigned long &,unsigned long &,Windows::Internal::IComPoolTask * &>(
           (Windows::Internal::ComTaskPool::CDelayedTask **)&ppDelayedTask,
           &v15,
           &v16,
           &v17,
           &v18,
           &pTask);
    if ( v7 )
    {
      v12 = ppDelayedTask;
      if ( v7[2] != (IUnknown *)ppDelayedTask )
      {
        v13.ptr_ = (IAppLayoutItem *)ppDelayedTask;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
        v13.ptr_ = (IAppLayoutItem *)v7[2];
        v7[2] = (IUnknown *)v12;
        Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&v13);
      }
      *v6 = (IUnknown *)v7;
    }
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&ppDelayedTask);
  }
  return v8;
}
