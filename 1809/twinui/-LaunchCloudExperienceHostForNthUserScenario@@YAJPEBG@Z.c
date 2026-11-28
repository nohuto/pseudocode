/*
 * XREFs of ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18042F5F0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_de6e162f447227a5a9d310ab22b83397__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_short_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_short_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1802E79B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_de6e162f447227a5a9d310ab22b83397__0__ea_1802E79B0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x18042D470 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x180430388 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchCloudExperienceHostForNthUserScenario(const unsigned __int16 *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  struct IHostAppManager *v10; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v10 = 0LL;
  v9 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<UserOobeHostAppManager,IHostAppManager,unsigned short const * &,bool>(
         &v10,
         &v8,
         (bool *)&v9);
  v4 = v1;
  if ( v1 >= 0 )
  {
    v1 = _LaunchCloudExperienceHostModal(v10, v2, v3);
    v4 = v1;
    if ( v1 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 336LL;
  }
  else
  {
    v5 = 335LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v4;
}
