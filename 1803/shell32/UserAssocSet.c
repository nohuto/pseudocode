/*
 * XREFs of UserAssocSet @ 0x1800BD674
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1800BDF20 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180160270 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180161300 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18020E6A0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803559D4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x180355B08 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18035867C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18040CC40 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x18001FF30 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0NULLABLESTRING@@QEAA@XZ @ 0x180094EE0 (--0NULLABLESTRING@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094EF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18009BF5C (-IsFileExtension@@YAHPEBG@Z.c)
 *     ??1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ @ 0x18009FD18 (--1SetDefaultProgram@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x1800BD590 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1800BD8F4 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?SetStopResult@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1800BDBCC (-SetStopResult@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800BDE64 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$Start@PEBGAEA_N@SetDefaultProgram@DefaultAssocTelemetry@@SA?AV01@$$QEAPEBGAEA_N@Z @ 0x1800E95C8 (--$Start@PEBGAEA_N@SetDefaultProgram@DefaultAssocTelemetry@@SA-AV01@$$QEAPEBGAEA_N@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@@SA_NXZ @ 0x1800EA614 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717@@@wil@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@01@$$T@Z @ 0x18014E7F8 (--$-9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIUnified.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18014E800 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18020CFB8 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x180211B4C (CreatePerUserProtocolIdentifier.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall UserAssocSet(int a1, unsigned __int16 *a2, unsigned __int16 *a3, unsigned int a4)
{
  BOOL v8; // r15d
  BOOL v9; // ebx
  void **v10; // rax
  char v11; // al
  HKEY v12; // rcx
  HKEY v13; // rcx
  bool v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  LPVOID v18; // rbx
  __int64 v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r8
  unsigned int v22; // edx
  _BYTE v24[32]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v28; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v29[320]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]

  v25 = a2;
  v8 = IsFileExtension(a2);
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)&v28);
  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_Reentrancy_26336717>::__private_IsEnabled() )
  {
    v9 = !IsFileExtension(a2);
    v10 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v28);
    GetUserAssociationChoice(v9, a2, 1u, v10);
  }
  v11 = Microsoft::WRL::operator!=<WindowsInternal::Shell::UnifiedTile::IUnifiedTile>(&v28);
  v12 = (HKEY)&pszStart;
  if ( v11 )
    v12 = v28;
  hKey = v12;
  DefaultAssocTelemetry::SetDefaultProgram::Start<unsigned short const *,bool &>((DefaultAssocTelemetry::SetDefaultProgram *)v29);
  if ( !v8 || a1 != 1 )
  {
LABEL_10:
    if ( a1 )
    {
      if ( a1 == 2 )
      {
        if ( (unsigned __int8)AreAppDefaultsRestricted(a2, a4) )
        {
LABEL_30:
          v16 = 0;
          goto LABEL_31;
        }
        v15 = _SetUserChoiceAndHash(a2, a3);
        v16 = v15;
        if ( v15 < 0 )
        {
          v17 = 766LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      ClearUserChoice(v13, a2, v14);
    }
    if ( !v8 )
    {
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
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
          v18 = ppv;
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v24, &v25);
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v18 + 56LL))(v18, *(_QWORD *)(v19 + 24));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v29);
    if ( a1 )
    {
      v20 = a3;
      v21 = a2;
      v22 = a1;
    }
    else
    {
      v20 = 0LL;
      v21 = &pszStart;
      v22 = 0;
    }
    DefaultAssocTelemetry::SetDefaultProgram::Stop((DefaultAssocTelemetry::SetDefaultProgram *)v29, v22, v21, v20);
    goto LABEL_30;
  }
  v15 = StringCchPrintfW(v30, 260LL, L"Applications\\%s", a3);
  v16 = v15;
  if ( v15 >= 0 )
  {
    a3 = v30;
    a1 = 2;
    goto LABEL_10;
  }
  v17 = 756LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v15);
LABEL_31:
  DefaultAssocTelemetry::SetDefaultProgram::~SetDefaultProgram((DefaultAssocTelemetry::SetDefaultProgram *)v29);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
  return v16;
}
