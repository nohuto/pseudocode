/*
 * XREFs of WpParseProfileXml @ 0x180203298
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AD190 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ?Init@CXcSmartCoInit@@QEAAKXZ @ 0x180201454 (-Init@CXcSmartCoInit@@QEAAKXZ.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x180201A10 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1802026C8 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     WpCreateXmlDoc @ 0x1802031AC (WpCreateXmlDoc.c)
 *     WpParseProfileXmlDoc @ 0x180203384 (WpParseProfileXmlDoc.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WpParseProfileXml(const OLECHAR *a1, _QWORD *a2, __int64 a3, _DWORD *a4)
{
  struct IXMLDOMDocument2 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int LoadError; // eax
  int v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF
  int v14; // [rsp+74h] [rbp+1Ch]
  struct IXMLDOMDocument2 *v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = HIDWORD(a3);
  v13 = 0;
  v6 = 0LL;
  v15 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0;
  v9 = CXcSmartCoInit::Init((CXcSmartCoInit *)&v13);
  if ( !v9 )
  {
    v9 = WpCreateXmlDoc(v8, v7, &v15);
    v6 = v15;
    if ( !v9 )
    {
      v9 = XcLoadXml(v15, a1, &v12);
      if ( !v9 )
      {
        if ( v12 )
          goto LABEL_13;
        LoadError = XcGetLoadError(v6);
        v9 = LoadError;
        if ( LoadError == 1206 )
        {
          if ( !a4 )
            goto LABEL_14;
          *a4 = 524289;
        }
        if ( !LoadError )
LABEL_13:
          v9 = WpParseProfileXmlDoc((struct IXMLDOMNode *)v6);
      }
    }
  }
LABEL_14:
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v6->lpVtbl->Release)(v6);
  if ( v13 )
    CoUninitialize();
  return v9;
}
