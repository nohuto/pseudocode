/*
 * XREFs of ??_G?$_ContinuationTaskHandle@EXV_lambda_46bcd20538be875b834c828d87b6132d_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x1800FB070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1800FAFAC (--1-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U-$integral_constant@.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_46bcd20538be875b834c828d87b6132d_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<void,void,_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
