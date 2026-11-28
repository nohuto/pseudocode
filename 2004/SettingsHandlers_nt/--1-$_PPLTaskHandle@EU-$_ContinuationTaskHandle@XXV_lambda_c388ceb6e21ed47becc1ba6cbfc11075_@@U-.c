/*
 * XREFs of ??1?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ @ 0x1800FAF28
 * Callers:
 *     ??1?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1800FAFAC (--1-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U-$integral_constant@.c)
 *     ??_G?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800FB030 (--_G-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(
        _QWORD *a1)
{
  volatile signed __int32 *v2; // rbx
  void **result; // rax

  *a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  v2 = (volatile signed __int32 *)a1[6];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  result = &std::_Node_endif::`vftable';
  *a1 = &std::_Node_endif::`vftable';
  return result;
}
