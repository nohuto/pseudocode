/*
 * XREFs of XwpParseAPSecuritySettings @ 0x180214314
 * Callers:
 *     XwpParseAPMSMSettings @ 0x180213D38 (XwpParseAPMSMSettings.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180210944 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11MsmSecProfile @ 0x1802115CC (WcFreeDot11MsmSecProfile.c)
 *     XwpParseAPAuthEncryptionPair @ 0x180213974 (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPSharedKey @ 0x18021444C (XwpParseAPSharedKey.c)
 *     AuthCipher1xRequiresKeyMaterial @ 0x18022FA54 (AuthCipher1xRequiresKeyMaterial.c)
 */

__int64 __fastcall XwpParseAPSecuritySettings(struct IXMLDOMNode *a1, _QWORD *a2, _DWORD *a3)
{
  _DWORD *v6; // r8
  _QWORD *v7; // rdi
  unsigned int LastError; // ebx
  unsigned int SingleNode; // eax
  struct IXMLDOMNode *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+40h] BYREF
  struct IXMLDOMNode *v13; // [rsp+78h] [rbp+48h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
  v12 = 0;
  if ( v6 )
    *v6 = 0;
  v7 = Xc_Process_user_allocate(0x98uLL);
  if ( !v7 )
  {
    LastError = GetLastError();
    goto LABEL_15;
  }
  LastError = XcGetSingleNode(a1, L"WLANAPProfile:authEncryption", v11);
  if ( LastError == 1168 )
    LastError = 1206;
  if ( !LastError )
  {
    LastError = XwpParseAPAuthEncryptionPair(v11[0], (__int64)v7, &v12);
    if ( !LastError )
    {
      if ( !(unsigned int)AuthCipher1xRequiresKeyMaterial(
                            *(unsigned int *)v7[3],
                            *(unsigned int *)(v7[3] + 4LL),
                            *((unsigned int *)v7 + 8)) )
        goto LABEL_14;
      SingleNode = XcGetSingleNode(a1, L"WLANAPProfile:sharedKey", &v13);
      LastError = SingleNode;
      if ( SingleNode )
      {
        if ( SingleNode != 1168 )
          goto LABEL_15;
        LastError = 0;
LABEL_14:
        *a2 = v7;
        v7 = 0LL;
LABEL_15:
        if ( !LastError )
          goto LABEL_18;
        goto LABEL_16;
      }
      LastError = XwpParseAPSharedKey(v13);
      if ( !LastError )
        goto LABEL_14;
    }
  }
LABEL_16:
  if ( a3 )
    *a3 = v12;
LABEL_18:
  if ( v7 )
    WcFreeDot11MsmSecProfile(v7);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v13);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v11);
  return LastError;
}
