/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180119200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1801185B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x180118640 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180119498 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        struct Windows::ApplicationModel::Actions::IActionArgs *a2)
{
  unsigned int v4; // edi
  char *v5; // rcx
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]
  struct Windows::ApplicationModel::Actions::IActionArgs *v15; // [rsp+48h] [rbp+10h] BYREF
  char *v16; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
  {
    v15 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v5 = (char *)this - 16;
    v16 = (char *)this - 16;
    if ( this != (CActionExecutionBroker *)16 )
    {
      v6 = *((_QWORD *)v5 + 19);
      while ( v6 >= 0 )
      {
        if ( (_DWORD)v6 != 0x7FFFFFFF )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 19, v6 + 1, v6);
          if ( v7 != v6 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
        (Microsoft::WRL::Details *)(2 * v6 + 16),
        (volatile int *)((unsigned __int64)v6 >> 63));
    }
LABEL_10:
    v8 = lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(
           &v13,
           (volatile int *)&v16,
           &v15);
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(v9, v8);
    v11 = v14;
    v4 = v10;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v16);
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionArgs *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
