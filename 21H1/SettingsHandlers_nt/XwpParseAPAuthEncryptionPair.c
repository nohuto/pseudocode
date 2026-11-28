/*
 * XREFs of XwpParseAPAuthEncryptionPair @ 0x180204CA0
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x180204B2C (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18020059C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180200788 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802017CC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAPAuthEncryptionPair(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r15
  _DWORD *v7; // rdi
  unsigned int LastError; // ebx
  unsigned int v9; // r13d
  LPCWSTR *v10; // r14
  unsigned int v11; // r12d
  VARIANTARG pvarg; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+18h] BYREF

  v6 = 0LL;
  VariantInit(&pvarg);
  if ( a3 )
    *a3 = 0;
  v7 = Xc_Process_user_allocate(0x10uLL);
  if ( !v7 )
  {
    LastError = GetLastError();
    goto LABEL_13;
  }
  LastError = XcGetNodeEnumValue(
                a1,
                (const OLECHAR *)L"WLANAPProfile:authentication",
                (LPCWSTR *)&off_180292FB0,
                9u,
                &v14,
                0,
                0,
                0LL);
  if ( !LastError )
  {
    LastError = XcGetNodeTypedValue(a1, (const OLECHAR *)L"WLANAPProfile:encryption", &pvarg);
    if ( !LastError )
    {
      v9 = v14;
      v10 = (LPCWSTR *)&unk_1802930D8;
      LastError = 1206;
      v11 = 0;
      while ( 1 )
      {
        if ( !lstrcmpW(*(v10 - 1), pvarg.bstrVal) )
        {
          LastError = 0;
          v7[2 * v6 + 1] = *(_DWORD *)v10;
          v7[2 * v6] = v9;
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= 2 )
            break;
        }
        ++v11;
        v10 += 2;
        if ( v11 >= 6 )
        {
          if ( LastError )
            goto LABEL_14;
          break;
        }
      }
      *(_QWORD *)(a2 + 24) = v7;
      v7 = 0LL;
      *(_DWORD *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 16) = v6;
LABEL_13:
      if ( !LastError )
        goto LABEL_18;
    }
  }
LABEL_14:
  if ( a3 )
    *a3 = 0;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_18:
  VariantClear(&pvarg);
  return LastError;
}
