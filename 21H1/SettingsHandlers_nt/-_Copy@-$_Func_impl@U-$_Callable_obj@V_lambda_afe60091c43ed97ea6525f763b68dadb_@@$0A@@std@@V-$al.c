/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180058EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z @ 0x180054F70 (--0_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_afe60091c43ed97ea6525f763b68dadb_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0xE8uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_afe60091c43ed97ea6525f763b68dadb_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  _lambda_1c1e762971aec1b5368d5fda6d3537c1_::_lambda_1c1e762971aec1b5368d5fda6d3537c1_(
    (_lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(v2 + 1),
    (const struct _lambda_1c1e762971aec1b5368d5fda6d3537c1_ *)(a1 + 8));
  return v2;
}
