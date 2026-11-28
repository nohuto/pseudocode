/*
 * XREFs of ??1?$_Func_impl@U?$_Callable_obj@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA@XZ @ 0x18005A60C
 * Callers:
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x18005A7D0 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@std@@V-$alloc.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004FB30 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void **__fastcall std::_Func_impl<std::_Callable_obj<_lambda_afe60091c43ed97ea6525f763b68dadb_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_afe60091c43ed97ea6525f763b68dadb_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &std::_Func_impl<std::_Callable_obj<_lambda_afe60091c43ed97ea6525f763b68dadb_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( *(_QWORD *)(a1 + 216) >= 0x10uLL )
    operator delete(*(void **)(a1 + 192));
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 15LL;
  *(_BYTE *)(a1 + 192) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(a1 + 88));
  wil::cloud_store::~cloud_store((wil::cloud_store *)(a1 + 48));
  result = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_QWORD *)a1 = &std::_Func_base<unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return result;
}
