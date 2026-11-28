/*
 * XREFs of ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18034BA30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803438D0 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18034399C (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180343D08 (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180344500 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I_ea_180344500.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180344760 (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803451C8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18034D250 (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034D400 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x180413290 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1804361F8 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804362A8 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804362A8.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x180436AB0 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180436B70 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClickNote::DoPenLongPressInvocation(ClickNote *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int LongPressPackageFamilyName; // eax
  __int64 v8; // rdx
  int v10; // eax
  int v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v12[3]; // [rsp+50h] [rbp-B8h] BYREF
  const WCHAR *v13[3]; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v14[5]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v15[40]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v14[3] = (const WCHAR *)-2LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"LongPress");
  v15[0] = &ClickNoteLogTelemetry::LongPress::`vftable';
  ClickNoteLogTelemetry::LongPress::StartActivity((ClickNoteLogTelemetry::LongPress *)v15);
  memset(v14, 0, 24);
  v11[1] = 0;
  LOBYTE(v11[0]) = 0;
  v2 = ClickNote::DoCustomLaunchIfUserOverridden(
         (__int64 *)this - 13,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         v11,
         (unsigned int *)&v11[1],
         (__int64)v14);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (__int64)v15,
      (__int64)v11,
      (__int64)&v11[1],
      v14);
    if ( !LOBYTE(v11[0]) )
    {
      LOWORD(v11[0]) = 0;
      memset(v12, 0, sizeof(v12));
      v4 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
             L"CustomProtocol",
             &word_1804A8493[1],
             v12,
             (char *)v11 + 1);
      v3 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16C,
          (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
          (const char *)(unsigned int)v4);
        v5 = v3;
        v6 = 781LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          (const char *)v5);
        goto LABEL_22;
      }
      ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        (__int64)v15,
        (__int64)v11 + 1,
        v12);
      if ( BYTE1(v11[0]) )
      {
        BYTE2(v11[0]) = 0;
        memset(v13, 0, sizeof(v13));
        LongPressPackageFamilyName = ClickNoteCommon::GetLongPressPackageFamilyName(v13, (char *)v11 + 2);
        v3 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v8 = 788LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
            (const char *)(unsigned int)LongPressPackageFamilyName);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
LABEL_22:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
          goto LABEL_18;
        }
        ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
          (__int64)v15,
          (__int64)v11 + 2,
          v13);
        if ( BYTE2(v11[0]) )
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v12, v13);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v8 = 792LL;
            goto LABEL_14;
          }
        }
        else
        {
          LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(v12);
          v3 = LongPressPackageFamilyName;
          if ( LongPressPackageFamilyName < 0 )
          {
            v8 = 796LL;
            goto LABEL_14;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
      else
      {
        v10 = LaunchCortanaApp(
                L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress",
                0LL);
        v3 = v10;
        if ( v10 < 0 )
        {
          v5 = (unsigned int)v10;
          v6 = 802LL;
          goto LABEL_21;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    }
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
    v3 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x303,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  ClickNoteLogTelemetry::LongPress::~LongPress((ClickNoteLogTelemetry::LongPress *)v15);
  return v3;
}
