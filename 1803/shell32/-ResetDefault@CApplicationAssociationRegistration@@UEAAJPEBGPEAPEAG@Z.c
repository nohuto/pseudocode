/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x1800BE050
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1800BDF20 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        char **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  struct IStream *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  v5 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 865LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_4;
  }
  v5 = SetAssocationfromAssociationsXml(v9, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 866LL;
    goto LABEL_7;
  }
  v6 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  return v6;
}
