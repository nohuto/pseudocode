/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_49260f0f8645bb3eac5141ba202da807__0__std::allocator_std::_Func_class_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18005A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x180264E78 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_49260f0f8645bb3eac5141ba202da807__0__std::allocator_std::_Func_class_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 848LL);
  v10 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v9 = **(_QWORD **)(a1 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v9);
  v4 = ThemeAppModelWrapper::UninstallTheme(v3, &v9, &v10);
  v5 = v4;
  if ( v4 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B0,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4,
      v7);
  return v5;
}
