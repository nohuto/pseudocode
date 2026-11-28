/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802962D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180150978 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801BE7C0 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  struct IUnknown v10[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  WCHAR sourceString[16]; // [rsp+40h] [rbp-58h] BYREF
  HSTRING string; // [rsp+60h] [rbp-38h] BYREF

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(v10);
  v6 = a1 + 13;
  v7 = a1[15];
  if ( a1[16] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = v7;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)sourceString, (__int64)&v11);
  v11 = *(_OWORD *)(a4 + 12);
  winrt::param::hstring::hstring(&string, sourceString);
  v8 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, HSTRING, __int128 *))v10[0].QueryInterface + 7))(
         v10[0].__vftable,
         string,
         &v11);
  winrt::check_hresult(v8);
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  if ( v10[0].__vftable )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v10);
  return 0LL;
}
