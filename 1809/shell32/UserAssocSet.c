/*
 * XREFs of UserAssocSet @ 0x18002EC50
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18002F22C (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1801A38C0 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BBF3C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BC09C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18047D1C0 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x18002EEA8 (--1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18002EFA0 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18002F0E0 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetStopResult@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x180060B0C (-SetStopResult@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x180060BB8 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6480 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z @ 0x18011D004 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXPEBG_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180254808 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x180257880 (CreatePerUserProtocolIdentifier.c)
 */

__int64 __fastcall UserAssocSet(int a1, unsigned __int16 *a2, unsigned __int16 *a3, unsigned int a4, bool a5)
{
  bool v9; // r14
  HKEY v10; // rcx
  bool v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LPVOID v15; // rbx
  __int64 v16; // rax
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // r8
  unsigned int v19; // edx
  int phkResult; // [rsp+20h] [rbp-E0h]
  _BYTE v22[32]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[40]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v27[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v23 = a2;
  v9 = a2 && *a2 == 46;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity(
    (DefaultAssocTelemetry::SetDefaultProgram *)v26,
    &pszStart,
    a5);
  if ( !v9 || a1 != 1 )
  {
LABEL_10:
    if ( a1 )
    {
      if ( a1 == 2 )
      {
        if ( (unsigned __int8)AreAppDefaultsRestricted(a2, a4) )
        {
LABEL_30:
          v13 = 0;
          goto LABEL_31;
        }
        v12 = _SetUserChoiceAndHash(a2, a3);
        v13 = v12;
        if ( v12 < 0 )
        {
          v14 = 782LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      ClearUserChoice(v10, a2, v11);
    }
    if ( !v9 )
    {
      hKey[0] = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        hKey,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, hKey) )
        CreatePerUserProtocolIdentifier(a2);
      if ( a1 == 2 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               1u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               &ppv) >= 0 )
        {
          v15 = ppv;
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v22, &v23);
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v15 + 56LL))(v15, *(_QWORD *)(v16 + 24));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v26);
    if ( a1 )
    {
      v17 = a3;
      v18 = a2;
      v19 = a1;
    }
    else
    {
      v17 = 0LL;
      v18 = &pszStart;
      v19 = 0;
    }
    DefaultAssocTelemetry::SetDefaultProgram::Stop((DefaultAssocTelemetry::SetDefaultProgram *)v26, v19, v18, v17);
    goto LABEL_30;
  }
  v12 = StringCchPrintfW(v27, 0x104uLL, L"Applications\\%s", a3);
  v13 = v12;
  if ( v12 >= 0 )
  {
    a3 = v27;
    a1 = 2;
    goto LABEL_10;
  }
  v14 = 772LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v12,
    phkResult);
LABEL_31:
  DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram((DefaultAssocTelemetry::SetDefaultProgram *)v26);
  return v13;
}
