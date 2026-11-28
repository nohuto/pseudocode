/*
 * XREFs of WwanProfileLoadXml @ 0x18020F1E0
 * Callers:
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020B4EC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102578 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _loadProfileXml @ 0x18020D760 (_loadProfileXml.c)
 *     _parseProfile @ 0x18020DD04 (_parseProfile.c)
 *     WwanProfileCleanup @ 0x18020EF50 (WwanProfileCleanup.c)
 */

__int64 __fastcall WwanProfileLoadXml(
        struct WWAN_PROFILE *a1,
        __int64 a2,
        struct IXMLDOMNode *a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v6; // r9
  unsigned __int16 *v7; // rdx
  unsigned int ProfileXml; // ebx
  struct IXMLDOMNode *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v10);
  v6 = a5;
  *((_DWORD *)a1 + 983) = 0;
  ProfileXml = loadProfileXml(v7, (__int64)v7, (struct IXMLDOMDocument2 **)&v10, v6);
  if ( !ProfileXml )
  {
    ProfileXml = parseProfile(v10, a1);
    if ( ProfileXml )
      WwanProfileCleanup((__int64)a1);
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v10);
  return ProfileXml;
}
