/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1803B9FC0
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803A5C04 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803B9048 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        HSTRING *this,
        HSTRING *a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *a3,
        int a4)
{
  int v7; // esi
  __int64 v8; // rdx
  __int64 result; // rax
  HSTRING *v10; // r15
  HRESULT v11; // eax
  unsigned __int32 v12; // edi
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+20h]

  v16 = a4;
  v7 = Microsoft::WRL::Wrappers::HString::Set(this + 6, a2);
  if ( v7 < 0 )
  {
    v8 = 526LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set(this + 7, a2 + 1);
  if ( v7 < 0 )
  {
    v8 = 527LL;
    goto LABEL_3;
  }
  v10 = a2 + 16;
  v7 = Microsoft::WRL::Wrappers::HString::Set(this + 8, a2 + 16);
  if ( v7 < 0 )
  {
    v8 = 528LL;
    goto LABEL_3;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set(this + 9, a2 + 17);
  if ( v7 < 0 )
  {
    v8 = 529LL;
    goto LABEL_3;
  }
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(a2 + 2, this + 19);
  this[15] = 0LL;
  this[16] = 0LL;
  this[17] = 0LL;
  this[18] = 0LL;
  *((_BYTE *)this + 280) = v7 >= 0;
  if ( *v10 && WindowsGetStringLen(*v10) )
  {
    result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(a2 + 9, this + 26);
    if ( (int)result < 0 )
      return result;
    v7 = Microsoft::WRL::Wrappers::HString::Set(this + 10, a2 + 18);
    if ( v7 < 0 )
    {
      v8 = 540LL;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(this + 11, a2 + 19);
    if ( v7 < 0 )
    {
      v8 = 541LL;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(this + 12, a2 + 24);
    if ( v7 < 0 )
    {
      v8 = 542LL;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(this + 13, a2 + 25);
    if ( v7 < 0 )
    {
      v8 = 543LL;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(this + 14, a2 + 26);
    if ( v7 < 0 )
    {
      v8 = 544LL;
      goto LABEL_3;
    }
    if ( (unsigned int)(*((_DWORD *)this + 62) - 2) <= 1 )
    {
      v7 = WindowsDuplicateString(a2[20], this + 15);
      if ( v7 < 0 )
      {
        v8 = 549LL;
        goto LABEL_3;
      }
      v7 = WindowsDuplicateString(a2[21], this + 16);
      if ( v7 < 0 )
      {
        v8 = 550LL;
        goto LABEL_3;
      }
      v7 = WindowsDuplicateString(a2[22], this + 17);
      if ( v7 < 0 )
      {
        v8 = 551LL;
        goto LABEL_3;
      }
      v11 = WindowsDuplicateString(a2[23], this + 18);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x228,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
  }
  else if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v13 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)this[34];
  if ( v13 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *))(*(_QWORD *)a3 + 8LL))(a3);
      v13 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)this[34];
    }
    v15 = v13;
    this[34] = (HSTRING)a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  *((_DWORD *)this + 66) = v16;
  return 0LL;
}
