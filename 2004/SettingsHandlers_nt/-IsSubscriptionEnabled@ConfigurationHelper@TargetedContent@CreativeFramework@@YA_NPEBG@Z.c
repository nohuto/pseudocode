/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18011EED4
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180120704 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x1801238C0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180123A80 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18013A828 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011E5A4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180121F54 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned __int16 **v4; // rdx
  wil::details::in1diag3 *v5; // rcx
  char v6; // di
  int CurrentUserSidString; // eax
  wil::details::in1diag3 *v8; // rcx
  HRESULT ClassObject; // eax
  wil::details::in1diag3 *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  void *v13; // rbx
  int v14; // eax
  LPVOID ppv; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v17[4]; // [rsp+40h] [rbp-1h] BYREF
  _BYTE v18[4]; // [rsp+44h] [rbp+3h] BYREF
  int v19[2]; // [rsp+48h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21[1] = -2LL;
  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(v21, a2);
  v2 = v21[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, L"LockScreen");
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 56LL))(v2, v22[0], v17);
  v5 = retaddr;
  if ( v3 < 0 )
    goto LABEL_17;
  v6 = v17[0] & 1;
  if ( (v17[0] & 1) == 0 )
    goto LABEL_13;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v4);
  v8 = retaddr;
  if ( CurrentUserSidString < 0 )
    goto LABEL_18;
  ppv = 0LL;
  ClassObject = CoGetClassObject(
                  &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                  1u,
                  0LL,
                  &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                  &ppv);
  v10 = retaddr;
  if ( ClassObject < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x1D,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)ClassObject);
    goto LABEL_20;
  }
  *(_QWORD *)v19 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          NtCurrentPeb()->SessionId,
          0LL,
          &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
          v19);
  v12 = retaddr;
  if ( v11 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v12,
      (void *)0x1F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v11);
    JUMPOUT(0x18011F107LL);
  }
  v13 = pv;
  v14 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**(_QWORD **)v19 + 24LL))(*(_QWORD *)v19, pv, v18);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v14);
LABEL_17:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v3);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x1A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_19;
  }
  v6 = (v18[0] & 1) == 0;
  if ( *(_QWORD *)v19 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 16LL))(*(_QWORD *)v19);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_13:
  if ( v21[0] )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0], *(_QWORD *)v21[0]);
  return v6;
}
