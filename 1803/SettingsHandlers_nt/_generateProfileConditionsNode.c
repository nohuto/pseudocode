/*
 * XREFs of _generateProfileConditionsNode @ 0x18023A98C
 * Callers:
 *     _generateRootNode @ 0x18023AE8C (_generateRootNode.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802311A8 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023DD10 (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18023DDC0 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall generateProfileConditionsNode(struct IXMLDOMDocument2 *a1, __int64 a2, int *a3)
{
  struct IXMLDOMNode *v6; // rdx
  unsigned int v7; // esi
  int v8; // edx
  struct IXMLDOMNode *v9; // rdi
  unsigned __int16 *v10; // rbx
  _DWORD *v11; // rcx
  unsigned int v12; // eax
  int v13; // edx
  unsigned __int16 *v14; // rbx
  _DWORD *v15; // rcx
  unsigned int v16; // eax
  int v17; // edx
  unsigned __int16 *v18; // rbx
  _DWORD *v19; // rcx
  unsigned int v20; // eax
  int v21; // edx
  unsigned __int16 *v22; // rbx
  _DWORD *v23; // rcx
  unsigned int v24; // eax
  struct IXMLDOMNode *v25; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v26; // [rsp+78h] [rbp+20h] BYREF

  if ( !*(_QWORD *)a3 && !a3[2] && !a3[11] && !*((_WORD *)a3 + 6) )
    return 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v25);
  v7 = XcAddChildElement(
         a1,
         v6,
         L"ProfileConditionedOn",
         L"http://www.microsoft.com/networking/WWAN/profile/v4",
         0LL,
         &v25);
  if ( !v7 )
  {
    v8 = *a3;
    v9 = v25;
    if ( !*a3 )
      goto LABEL_16;
    v10 = 0LL;
    v11 = &unk_180461858;
    v26 = 0LL;
    v7 = 1206;
    v12 = 0;
    while ( *v11 != v8 )
    {
      ++v12;
      v11 += 4;
      if ( v12 >= 2 )
        goto LABEL_15;
    }
    AtlAssignNoThrow((struct ATL::CComBSTR *)&v26, (&off_180461850)[2 * v12]);
    v10 = v26;
    v7 = v26
       ? XcAddChildElement(a1, v9, L"CellularClass", L"http://www.microsoft.com/networking/WWAN/profile/v4", v26, 0LL)
       : 14;
LABEL_15:
    SysFreeString((BSTR)v10);
    if ( !v7 )
    {
LABEL_16:
      v13 = a3[1];
      if ( !v13 )
        goto LABEL_25;
      v14 = 0LL;
      v15 = &unk_1804617A8;
      v26 = 0LL;
      v7 = 1206;
      v16 = 0;
      while ( *v15 != v13 )
      {
        ++v16;
        v15 += 4;
        if ( v16 >= 2 )
          goto LABEL_24;
      }
      AtlAssignNoThrow((struct ATL::CComBSTR *)&v26, (&off_1804617A0)[2 * v16]);
      v14 = v26;
      v7 = v26
         ? XcAddChildElement(
             a1,
             v9,
             L"RATApplicability",
             L"http://www.microsoft.com/networking/WWAN/profile/v4",
             v26,
             0LL)
         : 14;
LABEL_24:
      SysFreeString((BSTR)v14);
      if ( !v7 )
      {
LABEL_25:
        v17 = a3[2];
        if ( !v17 )
          goto LABEL_48;
        v18 = 0LL;
        v19 = &unk_1804617C8;
        v26 = 0LL;
        v7 = 1206;
        v20 = 0;
        while ( *v19 != v17 )
        {
          ++v20;
          v19 += 4;
          if ( v20 >= 6 )
            goto LABEL_33;
        }
        AtlAssignNoThrow((struct ATL::CComBSTR *)&v26, (&off_1804617C0)[2 * v20]);
        v18 = v26;
        v7 = v26
           ? XcAddChildElement(
               a1,
               v9,
               L"RoamApplicability",
               L"http://www.microsoft.com/networking/WWAN/profile/v4",
               v26,
               0LL)
           : 14;
LABEL_33:
        SysFreeString((BSTR)v18);
        if ( !v7 )
        {
LABEL_48:
          if ( !*((_WORD *)a3 + 6)
            || (v7 = XcAddChildElement(
                       a1,
                       v9,
                       L"IMSI",
                       L"http://www.microsoft.com/networking/WWAN/profile/v4",
                       (const unsigned __int16 *)a3 + 6,
                       0LL)) == 0 )
          {
            v21 = a3[11];
            if ( v21 )
            {
              v22 = 0LL;
              v23 = &unk_180461648;
              v26 = 0LL;
              v7 = 1206;
              v24 = 0;
              while ( *v23 != v21 )
              {
                ++v24;
                v23 += 4;
                if ( v24 >= 3 )
                  goto LABEL_44;
              }
              AtlAssignNoThrow((struct ATL::CComBSTR *)&v26, (&off_180461640)[2 * v24]);
              v22 = v26;
              if ( v26 )
                v7 = XcAddChildElement(
                       a1,
                       v9,
                       L"IwlanApplicability",
                       L"http://www.microsoft.com/networking/WWAN/profile/v4",
                       v26,
                       0LL);
              else
                v7 = 14;
LABEL_44:
              SysFreeString((BSTR)v22);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
  return v7;
}
