/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005029C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800506A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180050730 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd--detai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@XZ @ 0x18004B88C (--$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducat_ea_18004B88C.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  Microsoft::Diagnostics::AsimovSharedPartAState *v1; // rbx
  _QWORD *v2; // rax
  int v3; // eax
  const GUID *v4; // r8
  const char *v5; // r9
  char v6; // di
  bool v7; // al
  char v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[7]; // [rsp+31h] [rbp-67h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h] BYREF
  Microsoft::Diagnostics::AsimovSharedPartAState *v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+48h] [rbp-50h]
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  char *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = -2LL;
  v1 = this;
  v11 = this;
  v8 = 0;
  try
  {
    v2 = (_QWORD *)winrt::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>((__int64)&v10);
    v9[0] = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v2 + 48LL))(*v2, v9);
    if ( v3 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v3);
    v6 = v9[0];
    if ( v10 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v10);
    v7 = v6 != 0;
    v8 = v6 != 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      v5);
    v7 = v8;
    v1 = v11;
  }
  *((_BYTE *)v1 + 6880) = v7;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
  {
    v8 = *((_BYTE *)v1 + 6880);
    v14 = &v8;
    v15 = 1;
    v16 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AA0C, v4, (LPCGUID)v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
