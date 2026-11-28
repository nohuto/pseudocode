/*
 * XREFs of ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z @ 0x1801AC4EC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1801B00D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V-.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1801B01C0 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004434C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800527CC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801AC360 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 *v6; // r8
  __int64 v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  *((_DWORD *)a1 + 4) = *((_DWORD *)a2 + 4);
  v5 = a1 + 3;
  v6 = a2 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != a2 + 3 )
  {
    a1[4] = a2[4];
    a2[4] = 0LL;
    v7 = *v5;
    *v5 = *v6;
    *v6 = v7;
  }
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)(a1 + 5), (void **)a2 + 5);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64)(a1 + 17),
    (__int64)(a2 + 17));
  a1[22] = a2[22];
  *((_DWORD *)a1 + 46) = *((_DWORD *)a2 + 46);
  a1[27] = 15LL;
  a1[26] = 0LL;
  *((_BYTE *)a1 + 192) = 0;
  std::string::assign((void **)a1 + 24, (void **)a2 + 24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
