/*
 * XREFs of ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802400DC
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18024191C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAuthEncryptionPair(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  int v4; // edi
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  void *v8; // r12
  struct IXMLDOMNode *v9; // rbx
  unsigned int NodeTypedValue; // eax
  int v11; // esi
  LPCWSTR *v12; // r14
  unsigned int v13; // r15d
  struct IXMLDOMNode *v14; // rbx
  int v15; // r15d
  int v16; // r14d
  int v17; // esi
  LPCWSTR *v18; // r14
  unsigned int v19; // esi
  unsigned int v20; // esi
  LPCWSTR *v21; // r14
  struct IXMLDOMNode *v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rax
  LPCWSTR *v26; // r12
  unsigned int v27; // esi
  _DWORD *v29; // [rsp+20h] [rbp-58h]
  VARIANTARG v30; // [rsp+28h] [rbp-50h] BYREF
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+38h]
  struct IXMLDOMNode *v33; // [rsp+B8h] [rbp+40h] BYREF

  v4 = 0;
  v32 = 0;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v33);
  VariantInit(&pvarg);
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:authEncryption", &v33);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_51;
  }
  if ( SingleNode )
    goto LABEL_51;
  v29 = Xc_Process_user_allocate(0x10uLL);
  v8 = v29;
  if ( !v29 )
  {
    LastError = GetLastError();
    goto LABEL_48;
  }
  v9 = v33;
  VariantInit(&v30);
  NodeTypedValue = XcGetNodeTypedValue(v9, L"WLANProfile:authentication", &v30);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 1206;
LABEL_8:
    v11 = 0;
    goto LABEL_9;
  }
  if ( NodeTypedValue )
    goto LABEL_8;
  LastError = 1206;
  v18 = (LPCWSTR *)&off_1802B99E0;
  v19 = 0;
  while ( lstrcmpW(*v18, v30.bstrVal) )
  {
    ++v19;
    v18 += 2;
    if ( v19 >= 6 )
      goto LABEL_8;
  }
  LastError = 0;
  v11 = *((_DWORD *)&off_1802B99E0 + 4 * v19 + 2);
LABEL_9:
  VariantClear(&v30);
  if ( !LastError )
  {
    LastError = XcGetNodeTypedValue(v33, L"WLANProfile:encryption", &pvarg);
    if ( !LastError )
    {
      LastError = 1206;
      v12 = (LPCWSTR *)&unk_1802B9908;
      v13 = 0;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v12 - 1), pvarg.bstrVal) && (*(_DWORD *)v12 != 8 || (unsigned int)(v11 - 6) <= 1) )
        {
          LastError = 0;
          v29[2 * v32 + 1] = *(_DWORD *)v12;
          v29[2 * v32++] = v11;
          if ( v32 >= 2 )
            break;
        }
        ++v13;
        v12 += 2;
        if ( v13 >= 5 )
        {
          if ( LastError )
            goto LABEL_49;
          break;
        }
      }
      v14 = v33;
      VariantInit(&v30);
      LastError = XcGetNodeTypedValue(v14, L"WLANProfile:useOneX", &v30);
      v15 = 1;
      if ( LastError == 1168 )
      {
        v16 = 0;
        LastError = 0;
        v17 = 0;
      }
      else if ( LastError )
      {
LABEL_30:
        v16 = v32;
        v17 = v32;
      }
      else
      {
        LastError = 1206;
        v20 = 0;
        v21 = (LPCWSTR *)&off_18029FF60;
        while ( lstrcmpW(*v21, v30.bstrVal) )
        {
          ++v20;
          v21 += 2;
          if ( v20 >= 4 )
            goto LABEL_30;
        }
        v25 = 2LL * v20;
        LastError = 0;
        v17 = 1;
        v16 = *((_DWORD *)&off_18029FF60 + 2 * v25 + 2);
      }
      VariantClear(&v30);
      if ( !LastError )
      {
        if ( !v17 )
        {
          if ( *v29 == 3 || (v16 = 0, *v29 == 6) )
            v16 = 1;
        }
        v22 = v33;
        VariantInit(&v30);
        v23 = XcGetNodeTypedValue(v22, L"WLANProfileV2:FIPSMode", &v30);
        LastError = v23;
        if ( v23 == 1168 )
        {
          v24 = 0;
          LastError = 0;
          v15 = 0;
        }
        else if ( v23 )
        {
LABEL_44:
          v24 = v32;
          v15 = v32;
        }
        else
        {
          LastError = 1206;
          v26 = (LPCWSTR *)&off_18029FF60;
          v27 = 0;
          while ( lstrcmpW(*v26, v30.bstrVal) )
          {
            ++v27;
            v26 += 2;
            if ( v27 >= 4 )
            {
              v8 = v29;
              goto LABEL_44;
            }
          }
          v8 = v29;
          LastError = 0;
          v24 = *((_DWORD *)&off_18029FF60 + 4 * v27 + 2);
        }
        VariantClear(&v30);
        if ( !LastError )
        {
          *(_DWORD *)a2 &= ~0x1000u;
          *((_DWORD *)a2 + 4) = v32;
          *((_QWORD *)a2 + 3) = v8;
          *(_DWORD *)a2 |= (v15 & 1) << 12;
          *((_DWORD *)a2 + 8) = v16;
          if ( v15 )
          {
            LOBYTE(v4) = v24 != 0;
            *((_DWORD *)a2 + 35) = v4 + 1;
          }
LABEL_48:
          if ( !LastError )
            goto LABEL_51;
        }
      }
    }
  }
LABEL_49:
  if ( v8 )
    Xc_Process_user_free(v8);
LABEL_51:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v33);
  return LastError;
}
