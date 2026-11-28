/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@$$QEAV0@@Z @ 0x1800EAB9C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800EC6E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1800EC7D0 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004A6FC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180054010 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax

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
  *((_DWORD *)a1 + 34) = *((_DWORD *)a2 + 34);
  a1[18] = a2[18];
  v8 = a2[19];
  a2[19] = 0LL;
  a1[19] = v8;
  *((_BYTE *)a1 + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)a1 + 161) = *((_BYTE *)a2 + 161);
  *((_BYTE *)a1 + 162) = *((_BYTE *)a2 + 162);
  a1[21] = a2[21];
  *((_DWORD *)a1 + 44) = *((_DWORD *)a2 + 44);
  a1[26] = 15LL;
  a1[25] = 0LL;
  *((_BYTE *)a1 + 184) = 0;
  std::string::assign((void **)a1 + 23, (void **)a2 + 23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
