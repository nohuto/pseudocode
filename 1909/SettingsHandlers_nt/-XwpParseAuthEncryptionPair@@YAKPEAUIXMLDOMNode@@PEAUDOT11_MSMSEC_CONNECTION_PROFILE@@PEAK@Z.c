/*
 * XREFs of ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021287C
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180213F54 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180102F58 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180211090 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180211834 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAuthEncryptionPair(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  unsigned int *v9; // rsi
  struct IXMLDOMNode *v10; // rbx
  LPCWSTR *v11; // r15
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  LPCWSTR *v14; // r14
  __int64 v15; // rax
  int v16; // ecx
  unsigned int v17; // r14d
  int v18; // ecx
  char v19; // al
  struct IXMLDOMNode *v21; // [rsp+40h] [rbp-40h] BYREF
  VARIANTARG v22; // [rsp+48h] [rbp-38h] BYREF
  VARIANTARG pvarg; // [rsp+60h] [rbp-20h] BYREF
  unsigned int *v24; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a3;
  v4 = 0;
  v5 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  VariantInit(&pvarg);
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:authEncryption", &v21);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_37;
  }
  if ( SingleNode )
    goto LABEL_37;
  v9 = (unsigned int *)Xc_Process_user_allocate(0x10uLL);
  if ( !v9 )
  {
    LastError = GetLastError();
LABEL_34:
    if ( !LastError )
      goto LABEL_37;
    goto LABEL_35;
  }
  v10 = v21;
  VariantInit(&v22);
  LastError = XcGetNodeTypedValue(v10, L"WLANProfile:authentication", &v22);
  if ( LastError == 1168 )
    LastError = 1206;
  if ( LastError )
  {
LABEL_12:
    v13 = (unsigned int)v24;
  }
  else
  {
    LastError = 1206;
    v11 = (LPCWSTR *)&off_180256F20;
    v12 = 0;
    while ( lstrcmpW(*v11, v22.bstrVal) )
    {
      ++v12;
      v11 += 2;
      if ( v12 >= 8 )
        goto LABEL_12;
    }
    LastError = 0;
    v13 = *((_DWORD *)&off_180256F20 + 4 * v12 + 2);
  }
  VariantClear(&v22);
  if ( !LastError )
  {
    LastError = XcGetNodeTypedValue(v21, L"WLANProfile:encryption", &pvarg);
    if ( !LastError )
    {
      LastError = 1206;
      v14 = (LPCWSTR *)&unk_18025B3E8;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v14 - 1), pvarg.bstrVal) && (*(_DWORD *)v14 != 8 || v13 - 6 <= 3) )
        {
          v15 = v5;
          LastError = 0;
          ++v5;
          v9[2 * v15 + 1] = *(_DWORD *)v14;
          v9[2 * v15] = v13;
          if ( v5 >= 2 )
            break;
        }
        ++v4;
        v14 += 2;
        if ( v4 >= 5 )
        {
          if ( LastError )
            goto LABEL_35;
          break;
        }
      }
      LastError = XcGetNodeEnumValue(
                    v21,
                    L"WLANProfile:useOneX",
                    (LPCWSTR *)&off_180256EE0,
                    4u,
                    &v25,
                    1,
                    0,
                    (int *)&v24);
      if ( !LastError )
      {
        if ( (_DWORD)v24 )
        {
          v17 = v25;
        }
        else
        {
          v17 = 0;
          if ( *v9 <= 8 )
          {
            v16 = 328;
            if ( _bittest(&v16, *v9) )
              v17 = 1;
          }
        }
        LastError = XcGetNodeEnumValue(
                      v21,
                      L"WLANProfileV2:FIPSMode",
                      (LPCWSTR *)&off_180256EE0,
                      4u,
                      &v25,
                      1,
                      0,
                      (int *)&v24);
        if ( !LastError )
        {
          v18 = (int)v24;
          v19 = (char)v24;
          *(_DWORD *)a2 &= ~0x1000u;
          *(_DWORD *)a2 |= (v19 & 1) << 12;
          *((_QWORD *)a2 + 3) = v9;
          *((_DWORD *)a2 + 4) = v5;
          *((_DWORD *)a2 + 8) = v17;
          if ( !v18 )
            goto LABEL_37;
          *((_DWORD *)a2 + 35) = (v25 != 0) + 1;
          goto LABEL_34;
        }
      }
    }
  }
LABEL_35:
  if ( v9 )
    Xc_Process_user_free(v9);
LABEL_37:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v21);
  return LastError;
}
