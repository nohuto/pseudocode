/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x180031DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z @ 0x1800319C8 (-GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z.c)
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180031FC8 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int OEMDefaultAssocFilePath; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v9; // rdx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  struct IStream *v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  OEMDefaultAssocFilePath = GetOEMDefaultAssocFilePath(&pv);
  v6 = OEMDefaultAssocFilePath;
  if ( OEMDefaultAssocFilePath >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v11);
    v7 = SHCreateStreamOnDllResourceW(pv, 24LL, L"XML", &v11);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 938LL;
    }
    else
    {
      v7 = SetAssocationfromAssociationsXml(v11, a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v11);
        goto LABEL_6;
      }
      v9 = 939LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)(unsigned int)v7,
      (int)pv);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A7,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)OEMDefaultAssocFilePath,
    (int)pv);
LABEL_6:
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
