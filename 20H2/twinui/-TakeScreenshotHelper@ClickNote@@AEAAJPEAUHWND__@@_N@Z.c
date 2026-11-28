/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180340BB4
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x180340BA0 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x180341150 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800582C0 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180230440 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180336744 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803367D4 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e613db8c33160f571b4a5914d28fa8e___ @ 0x180336914 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e613db8c33160f571b4a5914d28fa8e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6af36b118a3d124f2804aeb4db21b50e___ @ 0x1803369C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_6af36b118a3d124f2804aeb4db21b50e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___ @ 0x180336A54 (Windows--Internal--ComTaskPool--QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180336B04 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x180336BB0 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     _lambda_5e613db8c33160f571b4a5914d28fa8e_::_lambda_5e613db8c33160f571b4a5914d28fa8e__0 @ 0x18033703C (_lambda_5e613db8c33160f571b4a5914d28fa8e_--_lambda_5e613db8c33160f571b4a5914d28fa8e__0.c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::_lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x1803370D8 (_lambda_6af36b118a3d124f2804aeb4db21b50e_--_lambda_6af36b118a3d124f2804aeb4db21b50e_.c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66__0 @ 0x18033721C (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--_lambda_da88b9e8959372901cd77fc6ddbf0f66__0.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180337454 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180337454.c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_ @ 0x18033752C (_lambda_6af36b118a3d124f2804aeb4db21b50e_--__lambda_6af36b118a3d124f2804aeb4db21b50e_.c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x18033755C (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--__lambda_da88b9e8959372901cd77fc6ddbf0f66_.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180337678 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803380E8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x180340388 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180340434 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18041C44C (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18041C498 (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x18041EA2C (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x18041EB18 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x18041EB9C (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ClickNote::TakeScreenshotHelper(ClickNote *this, struct IUnknown *a2, char a3)
{
  int v6; // eax
  int v7; // ebx
  int v8; // edx
  bool v9; // al
  const wchar_t *v10; // r8
  int v11; // eax
  __int64 DefaultPackageFamilyName; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  const char *v25; // [rsp+30h] [rbp-D8h]
  int v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IUnknown *v27; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+5Ch] [rbp-ACh]
  __int64 v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  __int64 v32[3]; // [rsp+80h] [rbp-88h] BYREF
  char v33; // [rsp+98h] [rbp-70h]
  BYTE *v34[5]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v35[40]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[400]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v34[3] = (BYTE *)-2LL;
  v27 = a2;
  v29 = 0;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"Screenshot");
  v35[0] = &ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity((ClickNoteLogTelemetry::Screenshot *)v35);
  LOBYTE(v26[0]) = a2 != 0LL;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>((__int64)v35, (char *)v26);
  memset(v34, 0, 24);
  v28 = 0;
  BYTE2(v26[0]) = 0;
  if ( !a3 )
    goto LABEL_6;
  v6 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64 *)this,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         (_BYTE *)v26 + 2,
         &v28,
         v34);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v35,
      (_BYTE *)v26 + 2,
      &v28,
      (__int64 *)v34);
    if ( BYTE2(v26[0]) )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v35,
        v8);
LABEL_31:
      v7 = 0;
      goto LABEL_32;
    }
LABEL_6:
    LOBYTE(v26[0]) = 0;
    memset(v32, 0, sizeof(v32));
    v33 = 0;
    v9 = IsPPIEdition();
    v10 = L"ms-whiteboard-cmd";
    if ( !v9 )
      v10 = L"onenote-cmd";
    v11 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"CustomProtocol",
            v10,
            v32,
            v26);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v11);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C7,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      goto LABEL_32;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v35,
      v26,
      v32);
    BYTE1(v26[0]) = 0;
    memset(v30, 0, sizeof(v30));
    LOBYTE(v31) = 0;
    DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
    v13 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"PackageFamilyName",
            DefaultPackageFamilyName,
            v30,
            (char *)v26 + 1);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v13);
      v14 = 716LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_28;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (__int64)v35,
      (_BYTE *)v26 + 1,
      v30);
    if ( LOBYTE(v26[0]) )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        v21 = lambda_5e613db8c33160f571b4a5914d28fa8e_::_lambda_5e613db8c33160f571b4a5914d28fa8e__0(
                (__int64)v36,
                v32,
                v30,
                (__int64)v35,
                (_BYTE *)v26 + 1);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_5e613db8c33160f571b4a5914d28fa8e___(
               v23,
               v22,
               *((_DWORD *)this + 38),
               v21);
        lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_((__int64)v36);
        if ( v7 < 0 )
        {
          v14 = 808LL;
          goto LABEL_27;
        }
      }
      else
      {
        if ( !BYTE1(v26[0]) )
        {
          v7 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            760LL,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005LL,
            (int)"If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified",
            v25);
LABEL_28:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
          goto LABEL_29;
        }
        v18 = lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66__0(
                (__int64)v36,
                (__int64)this,
                v32,
                v30,
                (__int64)v35,
                &v27);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___(
               v20,
               v19,
               *((_DWORD *)this + 38),
               v18);
        lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_((__int64)v36);
        if ( v7 < 0 )
        {
          v14 = 782LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      if ( a2 )
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
        v29 = 0;
        v7 = CScreenShooter::TakeWindowScreenshot((HWND)a2, v27, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( v7 < 0 )
        {
          v14 = 728LL;
          goto LABEL_27;
        }
      }
      else
      {
        v27 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
        v29 = 0;
        v7 = CScreenShooter::TakeSystemScreenshot(v27, 0LL, 1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        if ( v7 < 0 )
        {
          v14 = 724LL;
          goto LABEL_27;
        }
      }
      v15 = (__int64 *)lambda_6af36b118a3d124f2804aeb4db21b50e_::_lambda_6af36b118a3d124f2804aeb4db21b50e_(
                         (__int64)v36,
                         v30,
                         v32);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_6af36b118a3d124f2804aeb4db21b50e___(
             v17,
             v16,
             *((_DWORD *)this + 38),
             v15);
      lambda_6af36b118a3d124f2804aeb4db21b50e_::__lambda_6af36b118a3d124f2804aeb4db21b50e_((__int64)v36);
      if ( v7 < 0 )
      {
        v14 = 746LL;
        goto LABEL_27;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2BE,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v6);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)v35);
  return (unsigned int)v7;
}
