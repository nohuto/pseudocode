/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A27E0
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x180119540 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x1800319C8 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801A1EFC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1801A2288 (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801A32C0 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x1801A485C (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801A4C3C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x1801A5E58 (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1801A6058 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BA3E4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this,
        unsigned int a2)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  int OEMDefaultAssocFilePath; // eax
  void *v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  GetCurrentProcessName(ImageFileName, a2);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"ClearUserAssociationsActivity");
  v13[0] = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v13,
    ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyW(v2, 0LL);
    RegCloseKey(v3);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v5 = pv;
  v6 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86B,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)(unsigned int)OEMDefaultAssocFilePath);
    goto LABEL_12;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v11);
  v7 = SHCreateStreamOnDllResourceW(v5, 24LL, L"XML", &v11);
  v6 = v7;
  if ( v7 >= 0 )
  {
    LOBYTE(v8) = 1;
    v7 = ApplyDefaultAssociationsXml(v11, v8, 6LL);
    v6 = v7;
    if ( v7 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, 0LL);
      v6 = 0;
      goto LABEL_11;
    }
    v9 = 2159LL;
  }
  else
  {
    v9 = 2158LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v7);
LABEL_11:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v11);
LABEL_12:
  if ( v5 )
    CoTaskMemFree(v5);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v13);
  return v6;
}
