/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_8fb70ffed1c8156918cf61083037c502__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18006EC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800679F4 (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_8fb70ffed1c8156918cf61083037c502__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  __int64 v4; // rax
  const unsigned __int16 *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::DataModel::CSettingBase *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>((_QWORD *)(a1 + 8), (__int64 *)&v7) >= 0 )
  {
    v3 = v7;
    if ( v7 )
    {
      v4 = *(_QWORD *)v7;
      v8 = v7;
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(v4 + 8))(v7);
      if ( v2 )
      {
        if ( v2 != 1 )
        {
LABEL_8:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        }
        v5 = (const unsigned __int16 *)&stru_1802E2108;
      }
      else
      {
        v5 = L"Value";
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v5);
      goto LABEL_8;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
