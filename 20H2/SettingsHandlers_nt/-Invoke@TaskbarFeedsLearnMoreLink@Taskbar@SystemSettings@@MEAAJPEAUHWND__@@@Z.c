/*
 * XREFs of ?Invoke@TaskbarFeedsLearnMoreLink@Taskbar@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180180680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ @ 0x18017E9C4 (-FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsLearnMoreLink::Invoke(
        SystemSettings::Taskbar::TaskbarFeedsLearnMoreLink *this,
        HWND a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  FeedsSettingsTelemetry::FeedsLearnMoreLinkClicked();
  ppv = 0LL;
  v2 = CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 446LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         L"mshelp://windows/?id=f4240c00-37a3-4fd0-aeef-717a9cbf39f9");
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 447LL;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v5 + 16LL))(v5, *v5);
  }
  return v3;
}
