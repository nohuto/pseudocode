/*
 * XREFs of ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1802EC4B0
 * Callers:
 *     ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x1802EC4A0 (-TakeScreenshot@ClickNote@@UEAAJXZ.c)
 *     ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x1802ECA50 (-TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1801CBD4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E2D58 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E2E2C (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6364f1b7bbd6592accf850e91bd78554___ @ 0x1802E2F00 (Windows--Internal--ComTaskPool--QueueTask__lambda_6364f1b7bbd6592accf850e91bd78554___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_969885cc8fbad317a5fed6a08b438b24___ @ 0x1802E2FB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_969885cc8fbad317a5fed6a08b438b24___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9aca80a51309a0ab35a0b8dac3143dc8___ @ 0x1802E3060 (Windows--Internal--ComTaskPool--QueueTask__lambda_9aca80a51309a0ab35a0b8dac3143dc8___.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E31A4 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z @ 0x1802E3290 (--$WindowScreenshot@AEA_N@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_N@Z.c)
 *     _lambda_6364f1b7bbd6592accf850e91bd78554_::_lambda_6364f1b7bbd6592accf850e91bd78554__0 @ 0x1802E3450 (_lambda_6364f1b7bbd6592accf850e91bd78554_--_lambda_6364f1b7bbd6592accf850e91bd78554__0.c)
 *     _lambda_969885cc8fbad317a5fed6a08b438b24_::_lambda_969885cc8fbad317a5fed6a08b438b24__0 @ 0x1802E3590 (_lambda_969885cc8fbad317a5fed6a08b438b24_--_lambda_969885cc8fbad317a5fed6a08b438b24__0.c)
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::_lambda_9aca80a51309a0ab35a0b8dac3143dc8_ @ 0x1802E3624 (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--_lambda_9aca80a51309a0ab35a0b8dac3143dc8_.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802E3964 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_1802E3964.c)
 *     _lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_ @ 0x1802E3BB4 (_lambda_6364f1b7bbd6592accf850e91bd78554_--__lambda_6364f1b7bbd6592accf850e91bd78554_.c)
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_ @ 0x1802E3BE0 (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--__lambda_9aca80a51309a0ab35a0b8dac3143dc8_.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3D04 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E47D8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ @ 0x1802EBB88 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EBC54 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x1803E98EC (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x1803E992C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x1803EB81C (_anonymous_namespace_--GetDefaultPackageFamilyName.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x1803EB8F4 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x1803EB974 (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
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
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int *v22; // [rsp+30h] [rbp-D8h]
  char v23; // [rsp+48h] [rbp-C0h] BYREF
  char v24; // [rsp+49h] [rbp-BFh] BYREF
  char v25; // [rsp+4Ah] [rbp-BEh] BYREF
  _BYTE v26[5]; // [rsp+4Bh] [rbp-BDh] BYREF
  struct IUnknown *v27; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v28[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR v29[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h]
  LPCWSTR v31[3]; // [rsp+80h] [rbp-88h] BYREF
  char v32; // [rsp+98h] [rbp-70h]
  __int64 v33[5]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v34[40]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v35[400]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v33[3] = -2LL;
  v27 = a2;
  v26[4] = 0;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"Screenshot");
  v34[0] = &ClickNoteLogTelemetry::Screenshot::`vftable';
  ClickNoteLogTelemetry::Screenshot::StartActivity((ClickNoteLogTelemetry::Screenshot *)v34);
  *(_DWORD *)v26 = a2 != 0LL;
  ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>((__int64)v34, (__int64)v26);
  memset(v33, 0, 24);
  v28[0] = 0;
  v25 = 0;
  if ( !a3 )
    goto LABEL_6;
  v6 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64)this,
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\DoubleClickBelowLock",
         0,
         0,
         &v25,
         v28,
         v33);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v34,
      (__int64)&v25,
      (__int64)v28,
      (LPCWSTR *)v33);
    if ( v25 )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v34);
LABEL_30:
      v7 = 0;
      goto LABEL_31;
    }
LABEL_6:
    v23 = 0;
    memset(v31, 0, sizeof(v31));
    v32 = 0;
    v8 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           L"CustomProtocol",
           L"onenote-cmd",
           v31,
           &v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        600LL,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      goto LABEL_31;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v34,
      (__int64)&v23,
      v31);
    v24 = 0;
    memset(v29, 0, sizeof(v29));
    LOBYTE(v30) = 0;
    DefaultPackageFamilyName = anonymous_namespace_::GetDefaultPackageFamilyName();
    v10 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
            L"PackageFamilyName",
            DefaultPackageFamilyName,
            v29,
            &v24);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v10);
      v11 = 605LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_27;
    }
    ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
      (__int64)v34,
      (__int64)&v24,
      v29);
    if ( v23 )
    {
      if ( ClickNoteCommon::IsScreenclipOverridden() )
      {
        v18 = lambda_969885cc8fbad317a5fed6a08b438b24_::_lambda_969885cc8fbad317a5fed6a08b438b24__0(
                (__int64)v35,
                (__int64 *)v31,
                (__int64 *)v29,
                (__int64)v34,
                &v24);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_969885cc8fbad317a5fed6a08b438b24___(
               v20,
               v19,
               *((_DWORD *)this + 38),
               v18);
        lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_((__int64)v35);
        if ( v7 < 0 )
        {
          v11 = 697LL;
          goto LABEL_26;
        }
      }
      else
      {
        if ( v23 && !v24 )
        {
          v7 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            649LL,
            (unsigned int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)0x80004005LL,
            (int)"If a custom screenclip protocol is specified, and screenshot is enabled, PackageFamilyName must also be specified",
            (const char *)v22);
LABEL_27:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          goto LABEL_28;
        }
        v15 = lambda_6364f1b7bbd6592accf850e91bd78554_::_lambda_6364f1b7bbd6592accf850e91bd78554__0(
                (__int64)v35,
                (__int64)this,
                (__int64 *)v31,
                (__int64 *)v29,
                (__int64)v34,
                &v27);
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_6364f1b7bbd6592accf850e91bd78554___(
               v17,
               v16,
               *((_DWORD *)this + 38),
               v15);
        lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_((__int64)v35);
        if ( v7 < 0 )
        {
          v11 = 671LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( v26[0] )
      {
        v27 = 0LL;
        *(_DWORD *)&v26[1] = 8;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
        *(_DWORD *)&v26[1] = 4;
        v7 = CScreenShooter::TakeWindowScreenshot((HWND)a2, v27, 0LL, 1);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        if ( v7 < 0 )
        {
          v11 = 617LL;
          goto LABEL_26;
        }
      }
      else
      {
        v27 = 0LL;
        *(_DWORD *)&v26[1] = 2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        (*(void (__fastcall **)(ClickNote *, GUID *, struct IUnknown **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v27);
        *(_DWORD *)&v26[1] = 1;
        v7 = CScreenShooter::TakeSystemScreenshot(v27, 0LL, 1);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
        if ( v7 < 0 )
        {
          v11 = 613LL;
          goto LABEL_26;
        }
      }
      v12 = (__int64 *)lambda_9aca80a51309a0ab35a0b8dac3143dc8_::_lambda_9aca80a51309a0ab35a0b8dac3143dc8_(
                         (__int64)v35,
                         (__int64 *)v29,
                         (__int64 *)v31);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_9aca80a51309a0ab35a0b8dac3143dc8___(
             v14,
             v13,
             *((_DWORD *)this + 38),
             v12);
      lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_((__int64)v35);
      if ( v7 < 0 )
      {
        v11 = 635LL;
        goto LABEL_26;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    591LL,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  ClickNoteLogTelemetry::Screenshot::~Screenshot((ClickNoteLogTelemetry::Screenshot *)v34);
  return (unsigned int)v7;
}
