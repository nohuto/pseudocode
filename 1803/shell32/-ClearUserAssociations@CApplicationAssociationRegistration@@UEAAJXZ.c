/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18015D540
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x1800ED110 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x18005BD90 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015CD60 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18015D09C (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x18015F61C (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015F70C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x1801600A0 (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180160270 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803559D4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this)
{
  HKEY v1; // rax
  HKEY v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  GetCurrentProcessName(ImageFileName);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ClearUserAssociationsActivity");
  v9[0] = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v9,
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
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
  v3 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", v8);
  v5 = v3;
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = 1;
    v3 = ApplyDefaultAssociationsXml(v8[0], v4, 2LL);
    v5 = v3;
    if ( v3 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, 0LL);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 2114LL;
  }
  else
  {
    v6 = 2113LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity((OpenWithTelemetry::ClearUserAssociationsActivity *)v9);
  return v5;
}
