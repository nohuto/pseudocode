/*
 * XREFs of ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x18023A3D0
 * Callers:
 *     _generateRootNode @ 0x18023AE8C (_generateRootNode.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _generateUserLogonCredNode @ 0x18023BB20 (_generateUserLogonCredNode.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023DD10 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18023DDC0 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall _generateContextNode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct WWAN_CONTEXT_INFO *a3,
        int a4)
{
  struct IXMLDOMNode *v7; // rdx
  const unsigned __int16 *v8; // r15
  int v9; // r9d
  unsigned int UserLogonCredNode; // esi
  struct IXMLDOMNode *v11; // rdi
  int v12; // edx
  _DWORD *v13; // rcx
  OLECHAR *v14; // rbx
  unsigned int v15; // eax
  int v16; // edx
  _DWORD *v17; // rcx
  OLECHAR *v18; // rbx
  unsigned int v19; // eax
  int v20; // edx
  _DWORD *v21; // rcx
  OLECHAR *v22; // rbx
  unsigned int v23; // eax
  struct IXMLDOMNode *v25; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v26[6]; // [rsp+38h] [rbp-30h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v25);
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !v9 )
    v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  UserLogonCredNode = XcAddChildElement(a1, v7, L"Context", v8, 0LL, &v25);
  if ( !UserLogonCredNode )
  {
    v11 = v25;
    if ( ((*(_BYTE *)a3 & 1) == 0
       || (UserLogonCredNode = XcAddChildElement(a1, v25, L"AccessString", v8, (const unsigned __int16 *)a3 + 4, 0LL)) == 0)
      && ((*(_BYTE *)a3 & 2) == 0 || (UserLogonCredNode = generateUserLogonCredNode(a1)) == 0) )
    {
      v12 = *((_DWORD *)a3 + 310);
      v13 = &unk_180461788;
      v14 = 0LL;
      UserLogonCredNode = 1206;
      v26[0] = 0LL;
      v15 = 0;
      while ( *v13 != v12 )
      {
        ++v15;
        v13 += 4;
        if ( v15 >= 2 )
          goto LABEL_15;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)v26, (&off_180461780)[2 * v15]);
      v14 = (OLECHAR *)v26[0];
      if ( v26[0] )
        UserLogonCredNode = XcAddChildElement(a1, v11, L"Compression", v8, v26[0], 0LL);
      else
        UserLogonCredNode = 14;
LABEL_15:
      SysFreeString(v14);
      if ( !UserLogonCredNode )
      {
        v16 = *((_DWORD *)a3 + 311);
        v17 = &unk_180461708;
        v18 = 0LL;
        UserLogonCredNode = 1206;
        v26[0] = 0LL;
        v19 = 0;
        while ( *v17 != v16 )
        {
          ++v19;
          v17 += 4;
          if ( v19 >= 5 )
            goto LABEL_23;
        }
        AtlAssignNoThrow((struct ATL::CComBSTR *)v26, (&off_180461700)[2 * v19]);
        v18 = (OLECHAR *)v26[0];
        if ( v26[0] )
          UserLogonCredNode = XcAddChildElement(a1, v11, L"AuthProtocol", v8, v26[0], 0LL);
        else
          UserLogonCredNode = 14;
LABEL_23:
        SysFreeString(v18);
        if ( !UserLogonCredNode && a4 && (*(_BYTE *)a3 & 8) != 0 )
        {
          v20 = *((_DWORD *)a3 + 316);
          v21 = &unk_1804616B8;
          v22 = 0LL;
          UserLogonCredNode = 1206;
          v26[0] = 0LL;
          v23 = 0;
          while ( *v21 != v20 )
          {
            ++v23;
            v21 += 4;
            if ( v23 >= 5 )
              goto LABEL_33;
          }
          AtlAssignNoThrow((struct ATL::CComBSTR *)v26, (&off_1804616B0)[2 * v23]);
          v22 = (OLECHAR *)v26[0];
          if ( v26[0] )
            UserLogonCredNode = XcAddChildElement(
                                  a1,
                                  v11,
                                  L"IPType",
                                  L"http://www.microsoft.com/networking/WWAN/profile/v4",
                                  v26[0],
                                  0LL);
          else
            UserLogonCredNode = 14;
LABEL_33:
          SysFreeString(v22);
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  return UserLogonCredNode;
}
