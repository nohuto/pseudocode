/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180162380
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18016171C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801644D0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180164620 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180178698 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180039E04 (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F388 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18016093C (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180161BC0 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v3; // rbx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  char v6; // di
  CreativeFramework::LockScreenCreativeConfigHelpers *v7; // rax
  unsigned __int16 **v8; // rdx
  int CurrentUserSidString; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 *ppv; // rax
  HRESULT ClassObject; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // rax
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  int v18; // eax
  char v19; // di
  _BYTE v21[4]; // [rsp+38h] [rbp-9h] BYREF
  int v22; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v23; // [rsp+40h] [rbp-1h] BYREF
  __int64 v24; // [rsp+48h] [rbp+7h] BYREF
  void *v25; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v26[2]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v27[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v26[1] = -2LL;
  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
    (__int64)v26,
    (__int64)a2,
    a3);
  v3 = v26[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v27, L"LockScreen");
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 56LL))(v3, v27[0], v21);
  v5 = retaddr;
  v6 = 0;
  if ( v4 < 0 )
    goto LABEL_10;
  if ( (v21[0] & 1) != 0 )
  {
    v25 = 0LL;
    v7 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v25);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v7, v8);
    v10 = retaddr;
    if ( CurrentUserSidString < 0 )
    {
LABEL_11:
      wil::details::in1diag3::Throw_Hr(
        v10,
        26LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)CurrentUserSidString);
      goto LABEL_12;
    }
    v24 = 0LL;
    ppv = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v24);
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    (LPVOID *)ppv);
    v13 = retaddr;
    if ( ClassObject < 0 )
    {
LABEL_12:
      wil::details::in1diag3::Throw_Hr(
        v13,
        29LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)ClassObject);
LABEL_13:
      wil::details::in1diag3::Throw_Hr(
        v17,
        31LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)v16);
      __debugbreak();
    }
    v23 = 0LL;
    v14 = v24;
    v15 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v23);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
            v14,
            NtCurrentPeb()->SessionId,
            0LL,
            &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
            v15);
    v17 = retaddr;
    if ( v16 < 0 )
      goto LABEL_13;
    v18 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v23 + 24LL))(v23, v25, &v22);
    if ( v18 >= 0 )
    {
      v19 = v22 & 1;
      wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v23);
      wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
      v6 = v19 ^ 1;
      goto LABEL_8;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      33LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v18);
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v5,
      19LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
LABEL_8:
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v26);
  return v6;
}
