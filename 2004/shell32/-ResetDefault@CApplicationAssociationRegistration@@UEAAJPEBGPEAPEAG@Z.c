/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18007C640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18007C1C0 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x18007C724 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int OEMDefaultAssocFilePath; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // rdx
  struct IStream *v10; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath((unsigned __int16 **)&pv);
  v6 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    v7 = SHCreateStreamOnDllResourceW(pv, 24LL, L"XML", &v10);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 948LL;
    }
    else
    {
      v7 = SetAssocationfromAssociationsXml(v10, a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
        goto LABEL_6;
      }
      v9 = 949LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      (const char *)(unsigned int)v7,
      (int)v10);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B1,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    (const char *)(unsigned int)OEMDefaultAssocFilePath,
    (int)v10);
LABEL_6:
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
