/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18028D120
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x18012F300 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18007C724 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C503C (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1801C53F0 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C633C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18028CA78 (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x18028EE74 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x18028FF14 (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180290114 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803EFAAC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this)
{
  HKEY v1; // rax
  HKEY v2; // rbx
  int OEMDefaultAssocFilePath; // eax
  unsigned int v4; // edi
  void *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  GetCurrentProcessName(ImageFileName);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"ClearUserAssociationsActivity");
  v12[0] = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v12,
    ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  LODWORD(v1) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v2 = v1;
  if ( v1 )
  {
    SHDeleteKeyW(v1, 0LL);
    RegCloseKey(v2);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v4 = OEMDefaultAssocFilePath;
  v5 = pv;
  if ( OEMDefaultAssocFilePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x885,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)OEMDefaultAssocFilePath);
    goto LABEL_12;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  v6 = SHCreateStreamOnDllResourceW(v5, 24LL, L"XML", &v10);
  v4 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = 1;
    v6 = ApplyDefaultAssociationsXml(v10, v7, 6LL);
    v4 = v6;
    if ( v6 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v12,
        0);
      v4 = 0;
      goto LABEL_11;
    }
    v8 = 2185LL;
  }
  else
  {
    v8 = 2184LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)v6);
LABEL_11:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
LABEL_12:
  if ( v5 )
    CoTaskMemFree(v5);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v12);
  return v4;
}
