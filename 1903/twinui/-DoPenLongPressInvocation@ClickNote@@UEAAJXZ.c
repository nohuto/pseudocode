/*
 * XREFs of ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ @ 0x18025F440 (-IsSystemCortanaAppReplaced@CortanaUndockingHelpers@@YA_NXZ.c)
 *     ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365464 (--$OemPackageFamilyNameOverride@AEA_NAEAV-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ??$OemProtocolOverride@AEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LongPress@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365530 (--$OemProtocolOverride@AEA_NAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ??$UserOverride@AEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803655FC (--$UserOverride@AEA_NAEAKAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180365988 (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par_ea_180365988.c)
 *     ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B3C (--1LongPress@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x18036D554 (CortanaHelpers--InvokeStoreCortanaApp_0.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ @ 0x18036E1B0 (-StartActivity@LongPress@ClickNoteLogTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18042E340 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180450638 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 *     ?DoLongPressLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804506E8 (-DoLongPressLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Inte_ea_1804506E8.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x180450EF0 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180450FB0 (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ClickNote::DoPenLongPressInvocation(ClickNote *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // edx
  HRESULT v7; // eax
  HRESULT v8; // r9d
  unsigned int v9; // edx
  wil::ReportingKind v10; // edx
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  HRESULT LongPressPackageFamilyName; // eax
  unsigned int v14; // edx
  const wchar_t *v16; // rcx
  bool v17; // r8
  int v18; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > protocol; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > userOverrideValue; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  ClickNoteLogTelemetry::LongPress activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+200h] [rbp+F8h]

  v23 = -2LL;
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "LongPress",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)ClickNoteLogTelemetry::LongPress::`vftable';
  ClickNoteLogTelemetry::LongPress::StartActivity((ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder);
  userOverrideValue._cchStringData = 0LL;
  userOverrideValue._cchStringDataCapacity = 0LL;
  v22 = 0LL;
  HIDWORD(protocol._pszStringData) = 0;
  LOBYTE(protocol._pszStringData) = 0;
  v4 = ClickNote::DoCustomLaunchIfUserOverridden(
         (ClickNote *)((char *)this - 104),
         (wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\LongPressBelowLock",
         0,
         1,
         (bool *)&protocol,
         (unsigned int *)&protocol._pszStringData + 1,
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::UserOverride<bool &,unsigned long &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::Screenshot *)&activity.m_callbackHolder,
      (bool *)&protocol,
      (unsigned int *)&protocol._pszStringData + 1,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
    if ( LOBYTE(protocol._pszStringData) )
    {
LABEL_17:
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v6);
      v5 = 0;
      goto LABEL_18;
    }
    LOWORD(protocol._pszStringData) = 0;
    protocol._cchStringData = 0LL;
    protocol._cchStringDataCapacity = 0LL;
    packageFamilyName._pszStringData = 0LL;
    v7 = anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF18",
           L"CustomProtocol",
           pszStatus,
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
           (bool *)&protocol._pszStringData + 1);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x175u, "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
      v8 = v5;
      v9 = 859;
LABEL_25:
      wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v8);
      goto LABEL_26;
    }
    ClickNoteLogTelemetry::LongPress::OemProtocolOverride<bool &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
      (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
      (bool *)&protocol._pszStringData + 1,
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    if ( BYTE1(protocol._pszStringData) )
    {
      BYTE2(protocol._pszStringData) = 0;
      packageFamilyName._cchStringData = 0LL;
      packageFamilyName._cchStringDataCapacity = 0LL;
      userOverrideValue._pszStringData = 0LL;
      LongPressPackageFamilyName = ClickNoteCommon::GetLongPressPackageFamilyName(
                                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData,
                                     (bool *)&protocol._pszStringData + 2);
      v5 = LongPressPackageFamilyName;
      if ( LongPressPackageFamilyName < 0 )
      {
        v14 = 866;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
          LongPressPackageFamilyName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
        goto LABEL_18;
      }
      ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
        (ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder,
        (bool *)&protocol._pszStringData + 2,
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
      if ( BYTE2(protocol._pszStringData) )
      {
        LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch(
                                       (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData,
                                       (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
        v5 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v14 = 870;
          goto LABEL_14;
        }
      }
      else
      {
        LongPressPackageFamilyName = ClickNoteCommon::DoLongPressLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
        v5 = LongPressPackageFamilyName;
        if ( LongPressPackageFamilyName < 0 )
        {
          v14 = 874;
          goto LABEL_14;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFamilyName._cchStringData);
      goto LABEL_16;
    }
    if ( CortanaUndockingHelpers::IsSystemCortanaAppReplaced(v11, v10, v12) )
    {
      v18 = CortanaHelpers::InvokeStoreCortanaApp_0(v16);
      v5 = v18;
      if ( v18 < 0 )
      {
        v9 = 887;
        goto LABEL_24;
      }
    }
    else
    {
      v18 = LaunchCortanaApp(
              L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceActivationWithPenLongPress",
              Show,
              v17);
      v5 = v18;
      if ( v18 < 0 )
      {
        v9 = 882;
LABEL_24:
        v8 = v18;
        goto LABEL_25;
      }
    }
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&protocol._cchStringData);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x351u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&userOverrideValue._cchStringData);
  ClickNoteLogTelemetry::LongPress::~LongPress((ClickNoteLogTelemetry::LongPress *)&activity.m_callbackHolder);
  return v5;
}
