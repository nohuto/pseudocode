/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036DEC4
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18036DEB0 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18036E470 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___ @ 0x1800C2B0C (Windows--Internal--ComTaskPool--QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___ @ 0x1800C2BBC (Windows--Internal--ComTaskPool--QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___ @ 0x1800C2C4C (Windows--Internal--ComTaskPool--QueueTask__lambda_f7016be05fa73acb88225625b49445dc___.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522__0 @ 0x1800C2EC0 (_lambda_66221be345f9115521c6ed2c9c0d4522_--_lambda_66221be345f9115521c6ed2c9c0d4522__0.c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_ @ 0x1800C2F50 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_.c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800C2FC8 (_lambda_f7016be05fa73acb88225625b49445dc_--_lambda_f7016be05fa73acb88225625b49445dc_.c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800C3080 (_lambda_66221be345f9115521c6ed2c9c0d4522_--__lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800C30B0 (_lambda_f7016be05fa73acb88225625b49445dc_--__lambda_f7016be05fa73acb88225625b49445dc_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180254324 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803645C4 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180364690 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18036475C (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x180364840 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180364AE8 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180364AE8.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180364CC8 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365118 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18036D410 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036D510 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044E320 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044E36C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x180450584 (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180450670 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1804506F4 (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ClickNote::TakeScreenshotHelper(ClickNote *this, struct IUnknown *a2, char a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 DefaultPackageFamilyName; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  const char *v22; // [rsp+30h] [rbp-D8h]
  int v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknown *v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v26[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h]
  const WCHAR *v28[3]; // [rsp+80h] [rbp-88h] BYREF
  char v29; // [rsp+98h] [rbp-70h]
  const WCHAR *v30[5]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v31[40]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v32[400]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v30[3] = (const WCHAR *)-2LL;
  v24 = a2;
  HIBYTE(v23[1]) = 0;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"Screenshot");
  v31[0] = &ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity((ClickNoteLogTelemetry::Screenshot *)v31);
  *(int *)((char *)v23 + 3) = a2 != 0LL;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>((__int64)v31, (__int64)v23 + 3);
  memset(v30, 0, 24);
  LODWORD(v25) = 0;
  BYTE2(v23[0]) = 0;
  if ( !a3 )
    goto LABEL_6;
  v6 = ClickNote::DoCustomLaunchIfUserOverridden(
         this,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         (_BYTE *)v23 + 2,
         (unsigned int *)&v25,
         (__int64)v30);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v31,
      (__int64)v23 + 2,
      (__int64)&v25,
      v30);
    if ( BYTE2(v23[0]) )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v31);
LABEL_30:
      v7 = 0;
      goto LABEL_31;
    }
LABEL_6:
    LOBYTE(v23[0]) = 0;
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    v8 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"CustomProtocol",
           L"onenote-cmd",
           v28,
           v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D7,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
      goto LABEL_31;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v31,
      (__int64)v23,
      v28);
    BYTE1(v23[0]) = 0;
    memset(v26, 0, sizeof(v26));
    LOBYTE(v27) = 0;
    DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
    v10 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"PackageFamilyName",
            DefaultPackageFamilyName,
            v26,
            (char *)v23 + 1);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v10);
      v11 = 732LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_27;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (__int64)v31,
      (__int64)v23 + 1,
      v26);
    if ( LOBYTE(v23[0]) )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        v18 = (__int64 *)lambda_f7016be05fa73acb88225625b49445dc_::_lambda_f7016be05fa73acb88225625b49445dc_(
                           (__int64)v32,
                           (__int64 *)v28,
                           (__int64 *)v26,
                           (const struct ClickNoteLogTelemetry::Screenshot *)v31,
                           (_BYTE *)v23 + 1);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_f7016be05fa73acb88225625b49445dc___(
               v20,
               v19,
               *((_DWORD *)this + 38),
               v18);
        lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_((__int64)v32);
        if ( v7 < 0 )
        {
          v11 = 824LL;
          goto LABEL_26;
        }
      }
      else
      {
        if ( LOBYTE(v23[0]) && !BYTE1(v23[0]) )
        {
          v7 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            776LL,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005LL,
            (int)"If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified",
            v22);
LABEL_27:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          goto LABEL_28;
        }
        v15 = lambda_66221be345f9115521c6ed2c9c0d4522_::_lambda_66221be345f9115521c6ed2c9c0d4522__0(
                (__int64)v32,
                (__int64)this,
                (__int64 *)v28,
                (__int64 *)v26,
                (struct ClickNoteLogTelemetry::Screenshot *)v31,
                &v24);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_66221be345f9115521c6ed2c9c0d4522___(
               v17,
               v16,
               *((_DWORD *)this + 38),
               v15);
        lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_((__int64)v32);
        if ( v7 < 0 )
        {
          v11 = 798LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( HIBYTE(v23[0]) )
      {
        v24 = 0LL;
        v23[1] = 8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v24);
        v23[1] = 4;
        v7 = CScreenShooter::TakeWindowScreenshot((HWND)a2, v24, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        if ( v7 < 0 )
        {
          v11 = 744LL;
          goto LABEL_26;
        }
      }
      else
      {
        v24 = 0LL;
        v23[1] = 2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v24);
        v23[1] = 1;
        v7 = CScreenShooter::TakeSystemScreenshot(v24, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        if ( v7 < 0 )
        {
          v11 = 740LL;
          goto LABEL_26;
        }
      }
      v12 = (__int64 *)lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_(
                         (__int64)v32,
                         (__int64 *)v26,
                         (__int64 *)v28,
                         (const struct ClickNoteLogTelemetry::Screenshot *)v31);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___(
             v14,
             v13,
             *((_DWORD *)this + 38),
             v12);
      lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_((__int64)v32);
      if ( v7 < 0 )
      {
        v11 = 762LL;
        goto LABEL_26;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CE,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)v31);
  return (unsigned int)v7;
}
