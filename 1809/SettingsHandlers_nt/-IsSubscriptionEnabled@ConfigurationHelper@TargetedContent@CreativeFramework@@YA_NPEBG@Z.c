/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18018C070
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018B3EC (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18018E490 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18018E5E0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A25B4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??I?$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ @ 0x180056BCC (--I-$com_ptr_t@UITaskService@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUITaskService@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800C8B5C (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800C8E04 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18018A43C (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18018B880 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  char v5; // bl
  CreativeFramework::LockScreenCreativeConfigHelpers *v6; // rax
  unsigned __int16 **v7; // rdx
  int CurrentUserSidString; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 *v10; // rax
  HRESULT ClassObject; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rbx
  __int64 *v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  char v18; // bl
  _BYTE v20[4]; // [rsp+38h] [rbp-9h] BYREF
  int v21; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v22; // [rsp+40h] [rbp-1h] BYREF
  __int64 v23; // [rsp+48h] [rbp+7h] BYREF
  void *v24; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v25[2]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v26[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v25[1] = -2LL;
  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>((__int64)v25);
  v2 = v25[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, L"LockScreen");
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 56LL))(v2, v26[0], v20);
  v4 = retaddr;
  if ( v3 < 0 )
    goto LABEL_10;
  v5 = v20[0] & 1;
  if ( (v20[0] & 1) != 0 )
  {
    Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v24);
    v6 = (CreativeFramework::LockScreenCreativeConfigHelpers *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v24);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(v6, v7);
    v9 = retaddr;
    if ( CurrentUserSidString < 0 )
    {
LABEL_11:
      wil::details::in1diag3::Throw_Hr(
        v9,
        26LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)CurrentUserSidString);
      goto LABEL_12;
    }
    v23 = 0LL;
    v10 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v23);
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    (LPVOID *)v10);
    v12 = retaddr;
    if ( ClassObject < 0 )
    {
LABEL_12:
      wil::details::in1diag3::Throw_Hr(
        v12,
        29LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)ClassObject);
LABEL_13:
      wil::details::in1diag3::Throw_Hr(
        v16,
        31LL,
        (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
        (const char *)(unsigned int)v15);
      __debugbreak();
    }
    v22 = 0LL;
    v13 = v23;
    v14 = wil::com_ptr_t<ITaskService,wil::err_returncode_policy>::operator&(&v22);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
            v13,
            NtCurrentPeb()->SessionId,
            0LL,
            &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
            v14);
    v16 = retaddr;
    if ( v15 < 0 )
      goto LABEL_13;
    v17 = (*(__int64 (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v22 + 24LL))(v22, v24, &v21);
    if ( v17 >= 0 )
    {
      v18 = v21 & 1;
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v22);
      wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v23);
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v24);
      v5 = v18 ^ 1;
      goto LABEL_8;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      33LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v17);
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v4,
      19LL,
      (__int64)"internal\\onecoreuapshell\\inc\\targetedcontentconfigurationhelper.h",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
LABEL_8:
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v25);
  return v5;
}
