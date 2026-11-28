/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18018F57C
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018E958 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180191770 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x1801918C0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A49D8 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$com_ptr_t@UIBackgroundAccessManagerFactory@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIBackgroundAccessManagerFactory@@XZ @ 0x180059050 (--I-$com_ptr_t@UIBackgroundAccessManagerFactory@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIBa.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059988 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BE898 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18018DA28 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18018EDE8 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  char v4; // bl
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rax
  unsigned __int16 **v6; // rdx
  int CurrentUserSidString; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 *v9; // rax
  HRESULT ClassObject; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  int v16; // eax
  char v17; // bl
  _BYTE v19[4]; // [rsp+38h] [rbp-9h] BYREF
  int v20; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v21; // [rsp+40h] [rbp-1h] BYREF
  __int64 v22; // [rsp+48h] [rbp+7h] BYREF
  void *v23; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v24[2]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v25[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v24[1] = -2LL;
  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>((__int64)v24);
  v2 = v24[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, L"LockScreen");
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 56LL))(v2, v25[0], v19);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      19LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v3);
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v8,
      26LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_11;
  }
  v4 = v19[0] & 1;
  if ( (v19[0] & 1) == 0 )
    goto LABEL_8;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v23);
  v5 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v23);
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v5, v6);
  v8 = retaddr;
  if ( CurrentUserSidString < 0 )
    goto LABEL_10;
  v22 = 0LL;
  v9 = wil::com_ptr_t<IBackgroundAccessManagerFactory,wil::err_exception_policy>::operator&(&v22);
  ClassObject = CoGetClassObject(
                  &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                  1u,
                  0LL,
                  &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                  (LPVOID *)v9);
  v11 = retaddr;
  if ( ClassObject < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v11,
      29LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)ClassObject);
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      v15,
      31LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  v21 = 0LL;
  v12 = v22;
  v13 = wil::com_ptr_t<IBackgroundAccessManagerFactory,wil::err_exception_policy>::operator&(&v21);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
          v12,
          NtCurrentPeb()->SessionId,
          0LL,
          &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
          v13);
  v15 = retaddr;
  if ( v14 < 0 )
    goto LABEL_12;
  v16 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v21 + 24LL))(v21, v23, &v20);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      33LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  v17 = v20 & 1;
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v21);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v22);
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v23);
  v4 = v17 ^ 1;
LABEL_8:
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v24);
  return v4;
}
