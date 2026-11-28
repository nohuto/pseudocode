/*
 * XREFs of ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D0EEC
 * Callers:
 *     wil::details::RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__&_ @ 0x180077E78 (wil--details--RunFeatureDispatch__lambda_19128226578b58585de55c7e3ae3cb26__-_.c)
 *     wil::details::RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__&_ @ 0x180077F54 (wil--details--RunFeatureDispatch__lambda_2bce061cebc17991118d5c90bccbd8cc__-_.c)
 *     ??0?$task@X@Concurrency@@QEAA@XZ @ 0x1800D11BC (--0-$task@X@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180140EE8 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x180141010 (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x180141138 (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x18014160C (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x180141784 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180143684 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_c388ceb_ea_180143684.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e____0 @ 0x1801CFE5C (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801CFE5C.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1801D01B4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D01B4.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800CC29C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

void __fastcall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(
        _QWORD *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<CHandWritingData>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}
