/*
 * XREFs of ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180241D14
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18024191C (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023E9D4 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023ECC4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x18023F06C (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180269248 (ConvertPassPhraseKeyStringToBuffer.c)
 *     AuthCipher1xRequiresKeyMaterial @ 0x180269460 (AuthCipher1xRequiresKeyMaterial.c)
 */

__int64 __fastcall XwpParseSharedKey(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  DWORD LastError; // ebx
  int v7; // r15d
  int v8; // r12d
  unsigned int *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD SingleNode; // eax
  struct IXMLDOMNode *v14; // rbx
  DWORD NodeTypedValue; // eax
  unsigned int v16; // edi
  LPCWSTR *v17; // r14
  struct IXMLDOMNode *v18; // rbx
  DWORD v19; // eax
  unsigned int v20; // edi
  LPCWSTR *v21; // r14
  DWORD v22; // eax
  unsigned __int64 v23; // r14
  DWORD v24; // eax
  void *v25; // rdi
  DWORD v26; // eax
  DWORD NodeHexBinaryValue; // eax
  unsigned __int8 *v29; // [rsp+40h] [rbp-40h] BYREF
  unsigned int *v30; // [rsp+48h] [rbp-38h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-30h] BYREF
  VARIANTARG v32; // [rsp+68h] [rbp-18h] BYREF
  SIZE_T dwBytes; // [rsp+C8h] [rbp+48h] BYREF
  int v34; // [rsp+D0h] [rbp+50h]
  struct IXMLDOMNode *v35; // [rsp+D8h] [rbp+58h] BYREF

  LastError = 0;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v35);
  v34 = 0;
  v7 = 0;
  v8 = 0;
  VariantInit(&pvarg);
  LODWORD(dwBytes) = 0;
  v29 = 0LL;
  if ( a3 )
    *a3 = 0;
  v9 = (unsigned int *)*((_QWORD *)a2 + 3);
  v10 = *((unsigned int *)a2 + 8);
  *((_DWORD *)a2 + 16) = 0;
  *((_QWORD *)a2 + 9) = 0LL;
  v11 = v9[1];
  v12 = *v9;
  v30 = v9;
  if ( (unsigned int)AuthCipher1xRequiresKeyMaterial(v12, v11, v10) )
  {
    SingleNode = XcGetSingleNode(a1, L"WLANProfile:sharedKey", &v35);
    LastError = SingleNode;
    if ( SingleNode == 1168 )
    {
      LastError = 0;
      goto LABEL_50;
    }
    if ( !SingleNode )
    {
      v14 = v35;
      VariantInit(&v32);
      NodeTypedValue = XcGetNodeTypedValue(v14, L"WLANProfile:keyType", &v32);
      LastError = NodeTypedValue;
      if ( NodeTypedValue == 1168 )
      {
        LastError = 1206;
      }
      else if ( !NodeTypedValue )
      {
        v16 = 0;
        LastError = 1206;
        v17 = (LPCWSTR *)&off_1802B9950;
        while ( lstrcmpW(*v17, v32.bstrVal) )
        {
          ++v16;
          v17 += 2;
          if ( v16 >= 2 )
            goto LABEL_15;
        }
        LastError = 0;
        v7 = *((_DWORD *)&off_1802B9950 + 4 * v16 + 2);
      }
LABEL_15:
      VariantClear(&v32);
      if ( !LastError )
      {
        v18 = v35;
        VariantInit(&v32);
        v19 = XcGetNodeTypedValue(v18, L"WLANProfile:protected", &v32);
        LastError = v19;
        if ( v19 == 1168 )
        {
          LastError = 1206;
        }
        else if ( !v19 )
        {
          v20 = 0;
          LastError = 1206;
          v21 = (LPCWSTR *)&off_18029FF60;
          while ( lstrcmpW(*v21, v32.bstrVal) )
          {
            ++v20;
            v21 += 2;
            if ( v20 >= 4 )
              goto LABEL_24;
          }
          LastError = 0;
          v8 = *((_DWORD *)&off_18029FF60 + 4 * v20 + 2);
        }
LABEL_24:
        VariantClear(&v32);
        if ( !LastError )
        {
          if ( v8 )
          {
            NodeHexBinaryValue = XcGetNodeHexBinaryValue(
                                   v35,
                                   L"WLANProfile:keyMaterial",
                                   &v29,
                                   (unsigned int *)&dwBytes);
            LastError = NodeHexBinaryValue;
            if ( NodeHexBinaryValue == 1206 )
            {
              if ( a3 )
                *a3 = 262167;
            }
            else if ( !NodeHexBinaryValue )
            {
              v25 = v29;
              goto LABEL_53;
            }
            v25 = v29;
          }
          else
          {
            v22 = XcGetNodeTypedValue(v35, L"WLANProfile:keyMaterial", &pvarg);
            LastError = v22;
            if ( v22 == 1168 )
              goto LABEL_27;
            if ( v22 )
              goto LABEL_50;
            v23 = -1LL;
            do
              ++v23;
            while ( *(_WORD *)(pvarg.llVal + 2 * v23) );
            if ( v23 > 0xFFFFFFFF
              || (v24 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v23, *v30),
                  LastError = v24,
                  v24 == 11) )
            {
LABEL_27:
              LastError = 1206;
              goto LABEL_50;
            }
            if ( v24 == 234 )
            {
              if ( v34 != v7 )
              {
                LastError = 1206;
                if ( a3 )
                  *a3 = 262168;
                goto LABEL_50;
              }
            }
            else if ( v24 )
            {
              goto LABEL_50;
            }
            v25 = Xc_Process_user_allocate((unsigned int)dwBytes);
            if ( !v25 )
            {
              LastError = GetLastError();
              goto LABEL_54;
            }
            v26 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v23, *v30);
            LastError = v26;
            if ( v26 == 11 )
            {
              LastError = 1206;
              goto LABEL_48;
            }
            if ( !v26 )
            {
LABEL_53:
              *(_DWORD *)a2 &= 0xFFFFFFFC;
              *((_DWORD *)a2 + 16) = dwBytes;
              *((_QWORD *)a2 + 9) = v25;
              *(_DWORD *)a2 |= v8 & 1 | (2 * (v7 & 1));
LABEL_54:
              if ( !LastError )
                goto LABEL_50;
            }
          }
LABEL_48:
          if ( v25 )
            Xc_Process_user_free(v25);
        }
      }
    }
  }
LABEL_50:
  VariantClear(&pvarg);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v35);
  return LastError;
}
