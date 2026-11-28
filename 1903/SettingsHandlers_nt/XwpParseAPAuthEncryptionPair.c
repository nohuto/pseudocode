/*
 * XREFs of XwpParseAPAuthEncryptionPair @ 0x180213974
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x180214314 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180210CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAPAuthEncryptionPair(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  struct IXMLDOMNode *v3; // rbp
  __int64 v6; // r15
  _DWORD *v7; // rdi
  unsigned int LastError; // ebx
  LPCWSTR *v9; // r14
  unsigned int v10; // ebp
  int v11; // r12d
  unsigned int v12; // ebp
  LPCWSTR *v13; // r14
  __int64 v15; // rax
  VARIANTARG v16; // [rsp+20h] [rbp-68h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-50h] BYREF
  int v19; // [rsp+A0h] [rbp+18h]

  v3 = a1;
  v6 = 0LL;
  VariantInit(&pvarg);
  if ( a3 )
    *a3 = 0;
  v7 = Xc_Process_user_allocate(0x10uLL);
  if ( !v7 )
  {
    LastError = GetLastError();
    goto LABEL_21;
  }
  VariantInit(&v16);
  LastError = XcGetNodeTypedValue(v3, L"WLANAPProfile:authentication", &v16);
  if ( LastError == 1168 )
    LastError = 1206;
  if ( LastError )
  {
LABEL_12:
    v11 = v19;
  }
  else
  {
    LastError = 1206;
    v9 = (LPCWSTR *)&off_18026ABC0;
    v10 = 0;
    while ( lstrcmpW(*v9, v16.bstrVal) )
    {
      ++v10;
      v9 += 2;
      if ( v10 >= 8 )
      {
        v3 = a1;
        goto LABEL_12;
      }
    }
    v15 = v10;
    v3 = a1;
    LastError = 0;
    v11 = *((_DWORD *)&off_18026ABC0 + 4 * v15 + 2);
  }
  VariantClear(&v16);
  if ( !LastError )
  {
    LastError = XcGetNodeTypedValue(v3, L"WLANAPProfile:encryption", &pvarg);
    if ( !LastError )
    {
      LastError = 1206;
      v12 = 0;
      v13 = (LPCWSTR *)&unk_18026AC48;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v13 - 1), pvarg.bstrVal) )
        {
          LastError = 0;
          v7[2 * v6 + 1] = *(_DWORD *)v13;
          v7[2 * v6] = v11;
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= 2 )
            break;
        }
        ++v12;
        v13 += 2;
        if ( v12 >= 5 )
        {
          if ( LastError )
            goto LABEL_22;
          break;
        }
      }
      *(_QWORD *)(a2 + 24) = v7;
      v7 = 0LL;
      *(_DWORD *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 16) = v6;
LABEL_21:
      if ( !LastError )
        goto LABEL_26;
    }
  }
LABEL_22:
  if ( a3 )
    *a3 = 0;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_26:
  VariantClear(&pvarg);
  return LastError;
}
