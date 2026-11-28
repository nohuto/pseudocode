/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180287250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283EA4 (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x1802846A0 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x1802850D0 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x180287E10 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180288B14 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18028A34C (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180292858 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x18029294C (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(
        CInputDialExperienceManager *this,
        const std::vector<InputDialMenuItem> *menuItems,
        bool a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned __int64 v8; // r14
  __int64 i; // rdi
  InputDialMenuItem *Myfirst; // r8
  CInputDialExperienceManager *v11; // rcx
  HRESULT Payload; // eax
  unsigned int v13; // edx
  HRESULT v14; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > menuItemJsonPayload; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-D0h]
  InputDial::InputDialTelemetry::PopulateMenuActivity activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (InputDial::InputDialTelemetry::PopulateMenuActivity_vtbl *)-2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "PopulateMenuActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  InputDial::InputDialTelemetry::PopulateMenuActivity::StartActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)&activity.m_callbackHolder);
  v5 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)((char *)this - 112));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1273;
    goto LABEL_23;
  }
  v8 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    Myfirst = menuItems->_Myfirst;
    v11 = (CInputDialExperienceManager *)((char *)this - 112);
    if ( v8 >= menuItems->_Mylast - menuItems->_Myfirst )
      break;
    if ( Myfirst[i].IconText._Mysize )
    {
      v5 = CInputDialExperienceManager::AddMenuItemToJsonPayload(v11, &Myfirst[i]);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1292;
LABEL_23:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v7,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          v5);
        goto LABEL_25;
      }
    }
    else
    {
      v5 = CInputDialExperienceManager::TrySendAndResetJsonPayload(v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1280;
        goto LABEL_23;
      }
      menuItemJsonPayload._cchStringData = 0LL;
      menuItemJsonPayload._cchStringDataCapacity = 0LL;
      v17 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CInputDialExperienceManager *)((char *)this - 112),
                  &menuItems->_Myfirst[i]);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1283;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
      menuItemJsonPayload._cchStringDataCapacity = -1LL;
      v17 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(
                  (CJsonSerializerHelper *)this->_viewExperience._launchPriorityUnboostTimer.m_ptr,
                  (wchar_t **)&menuItemJsonPayload._cchStringData);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1284;
        goto LABEL_18;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)((char *)this - 112),
                  (const wchar_t *)menuItemJsonPayload._cchStringData,
                  LODWORD(menuItems->_Myfirst[i].IconPixelData._Mylast)
                - LODWORD(menuItems->_Myfirst[i].IconPixelData._Myfirst),
                  menuItems->_Myfirst[i].IconPixelData._Myfirst);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1287;
        goto LABEL_18;
      }
      Payload = CJsonSerializerHelper::ResetPayload((CJsonSerializerHelper *)this->_viewExperience._launchPriorityUnboostTimer.m_ptr);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1288;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
    }
    ++v8;
  }
  v5 = CInputDialExperienceManager::TrySendAndResetJsonPayload(v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1296;
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v14);
  v6 = 0;
LABEL_25:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)&activity.m_callbackHolder);
  return v6;
}
