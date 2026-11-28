/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1801B3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x1801AA2A4 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 */

void **__fastcall std::_Func_impl<std::_Callable_obj<_lambda_62b7d4540a400b3f9a87a5992481394f_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        void **a1,
        char a2)
{
  *a1 = &std::_Func_impl<std::_Callable_obj<_lambda_62b7d4540a400b3f9a87a5992481394f_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(a1 + 6);
  *a1 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
