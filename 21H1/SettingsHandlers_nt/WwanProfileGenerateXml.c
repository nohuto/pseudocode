/*
 * XREFs of WwanProfileGenerateXml @ 0x1801FDA14
 * Callers:
 *     ?ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z @ 0x1800ABCC4 (-ApplyMbnProfile@@YAJ_NPEAUWWAN_PROFILE@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _generateRootNode @ 0x1801FD04C (_generateRootNode.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1801FFBA8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180200C94 (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x180200E34 (-XcAddXmlPI@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x180233460 (WwanMemAlloc.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WwanProfileGenerateXml(OLECHAR *a1, __int64 a2, char **a3)
{
  unsigned int RootNode; // edi
  struct IXMLDOMDocument2 *v6; // rbx
  char *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  char *v10; // rax
  char *v11; // rbp
  struct IXMLDOMDocument2 *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  *((_DWORD *)a1 + 983) = 2;
  RootNode = XcCreateXmlDoc(
               (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='htt"
                           "p://www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft.co"
                           "m/networking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN/pr"
                           "ofile/v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5' xmlns:MBNP"
                           "rofileV6='http://www.microsoft.com/networking/WWAN/profile/v6' xmlns:MBNProfileV7='http://www"
                           ".microsoft.com/networking/WWAN/profile/v7' xmlns:MBNProfileV8='http://www.microsoft.com/netwo"
                           "rking/WWAN/profile/v8' xmlns:MBNProfileV9='http://www.microsoft.com/networking/WWAN/profile/v9' ",
               0LL,
               &v13);
  v6 = v13;
  if ( !RootNode )
  {
    RootNode = XcAddXmlPI(v13);
    if ( !RootNode )
      RootNode = generateRootNode(v6, a1);
    if ( !RootNode )
    {
      RootNode = XcGetNodeXmlIndented((struct IXMLDOMNode *)v6, (unsigned __int16 **)&v13);
      if ( !RootNode )
      {
        v7 = (char *)v13;
        v8 = -1LL;
        v9 = -1LL;
        do
          ++v9;
        while ( *((_WORD *)&v13->lpVtbl + v9) );
        v10 = (char *)WwanMemAlloc(2 * v9 + 2);
        v11 = v10;
        if ( v10 )
        {
          do
            ++v8;
          while ( *(_WORD *)&v7[2 * v8] );
          StringCchCopyW(v10, v8 + 1, v7);
          Xc_Process_user_free(v7);
          *a3 = v11;
          RootNode = 0;
        }
        else
        {
          Xc_Process_user_free(v7);
          RootNode = 8;
        }
      }
    }
  }
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v6->lpVtbl->Release)(v6);
  return RootNode;
}
