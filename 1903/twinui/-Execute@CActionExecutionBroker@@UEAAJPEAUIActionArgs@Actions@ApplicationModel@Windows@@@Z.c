/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801181C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x180117674 (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180118478 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        Windows::ApplicationModel::Actions::IActionArgs *pActionArgs)
{
  unsigned int v4; // edi
  CActionExecutionBroker *ptr; // rcx
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int v11; // eax
  Windows::ApplicationModel::Actions::IActionArgs *v12; // rcx
  Windows::ApplicationModel::Actions::IActionArgs_vtbl *v13; // rdx
  CActionExecutionBroker::Execute::__l5::<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> apartment; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CActionExecutionBroker> spThis; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionArgs> spActionArgs; // [rsp+50h] [rbp+20h] BYREF

  if ( pActionArgs )
  {
    spActionArgs.ptr_ = pActionArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spActionArgs);
    ptr = (CActionExecutionBroker *)((char *)this - 16);
    spThis.ptr_ = (CActionExecutionBroker *)((char *)this - 16);
    if ( this != (CActionExecutionBroker *)16 )
    {
      rawValue = ptr->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v7 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
        if ( v7 == rawValue )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_9:
      ptr = spThis.ptr_;
    }
    apartment.spThis.ptr_ = ptr;
    if ( ptr )
    {
      v8 = ptr->refCount_.rawValue;
      while ( v8 >= 0 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, v8 + 1, v8);
        if ( v9 == v8 )
          goto LABEL_16;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v8 + 16));
    }
LABEL_16:
    apartment.spActionArgs.ptr_ = pActionArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&apartment.spActionArgs);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(v10, &apartment);
    v12 = apartment.spActionArgs.ptr_;
    v4 = v11;
    if ( apartment.spActionArgs.ptr_ )
    {
      v13 = apartment.spActionArgs.ptr_->__vftable;
      apartment.spActionArgs.ptr_ = 0LL;
      v13->Release(v12);
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&apartment.spThis);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spThis);
    pActionArgs->Release(pActionArgs);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
