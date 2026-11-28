/*
 * XREFs of ?GetValue@CAnimationSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18005D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800612B0 (--$ActivateInstance@V-$ComPtr@UIUISettings@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool __fastcall SystemSettings::DataModel::CAnimationSetting::GetValue(
        SystemSettings::DataModel::CAnimationSetting *this)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  bool v7; // bl
  _QWORD *v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-30h] BYREF
  HSTRING_HEADER v13; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11[1] = -2LL;
  v11[0] = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &v13, &v12) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings>>(v12, v11);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1FB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v10[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v11[0] + 96LL))(v11[0], v10);
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x1FE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
    JUMPOUT(0x18005D7FCLL);
  }
  _InterlockedExchange((volatile __int32 *)this + 58, v10[0] != 0);
  _m_prefetchw((char *)this + 232);
  v5 = *((_DWORD *)this + 58);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)this + 58, v5, v5);
  }
  while ( v6 != v5 );
  v7 = v5 != 0;
  v8 = (_QWORD *)v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v8 + 16LL))(v8, *v8);
  }
  return v7;
}
