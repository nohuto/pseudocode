/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_5fd1e1a083c5b4148bc6d167336b3012_@@$0A@@std@@V?$allocator@V?$_Func_class@XJU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@XJU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x180022970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_5fd1e1a083c5b4148bc6d167336b3012_,0>,std::allocator<std::_Func_class<void,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
