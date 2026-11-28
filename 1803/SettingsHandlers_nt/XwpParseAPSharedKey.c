/*
 * XREFs of XwpParseAPSharedKey @ 0x180242B6C
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x180242A40 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18023EBD8 (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023EEAC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F54C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F5AC (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x1802687B4 (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, int *a3)
{
  struct IXMLDOMNode *v3; // r15
  unsigned int v6; // r14d
  void *v7; // rdi
  DWORD NodeTypedValue; // eax
  DWORD LastError; // ebx
  int v10; // esi
  DWORD v11; // eax
  int v12; // r14d
  DWORD NodeHexBinaryValue; // eax
  unsigned int v14; // esi
  LPCWSTR *v15; // r14
  LPCWSTR *v16; // r15
  DWORD v17; // eax
  unsigned __int64 v18; // r15
  DWORD v19; // eax
  DWORD v20; // eax
  int v21; // eax
  unsigned int *v23; // [rsp+40h] [rbp-29h]
  VARIANTARG pvarg; // [rsp+48h] [rbp-21h] BYREF
  VARIANTARG v25; // [rsp+60h] [rbp-9h] BYREF
  int v27; // [rsp+D8h] [rbp+6Fh]
  SIZE_T dwBytes; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int8 *v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a1;
  VariantInit(&pvarg);
  v6 = 0;
  LODWORD(dwBytes) = 0;
  v7 = 0LL;
  v29 = 0LL;
  v27 = 0;
  if ( a3 )
    *a3 = 0;
  v23 = *(unsigned int **)(a2 + 24);
  *(_DWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  VariantInit(&v25);
  NodeTypedValue = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyType", &v25);
  LastError = NodeTypedValue;
  if ( NodeTypedValue == 1168 )
  {
    LastError = 1206;
LABEL_5:
    v10 = 0;
    goto LABEL_6;
  }
  if ( NodeTypedValue )
    goto LABEL_5;
  v14 = 0;
  LastError = 1206;
  v15 = (LPCWSTR *)&off_1802BFE90;
  while ( lstrcmpW(*v15, v25.bstrVal) )
  {
    ++v14;
    v15 += 2;
    if ( v14 >= 2 )
    {
      v6 = 0;
      goto LABEL_5;
    }
  }
  v6 = 0;
  LastError = 0;
  v10 = *((_DWORD *)&off_1802BFE90 + 4 * v14 + 2);
LABEL_6:
  VariantClear(&v25);
  if ( LastError )
    goto LABEL_47;
  VariantInit(&v25);
  v11 = XcGetNodeTypedValue(v3, L"WLANAPProfile:protected", &v25);
  LastError = v11;
  if ( v11 == 1168 )
  {
    LastError = 1206;
LABEL_9:
    v12 = 0;
    goto LABEL_10;
  }
  if ( v11 )
    goto LABEL_9;
  LastError = 1206;
  v16 = (LPCWSTR *)&off_18029C6D0;
  while ( lstrcmpW(*v16, v25.bstrVal) )
  {
    ++v6;
    v16 += 2;
    if ( v6 >= 4 )
    {
      v3 = a1;
      goto LABEL_9;
    }
  }
  v3 = a1;
  LastError = 0;
  v12 = *((_DWORD *)&off_18029C6D0 + 4 * v6 + 2);
LABEL_10:
  VariantClear(&v25);
  if ( !LastError )
  {
    if ( v12 )
    {
      NodeHexBinaryValue = XcGetNodeHexBinaryValue(v3, L"WLANAPProfile:keyMaterial", &v29, (unsigned int *)&dwBytes);
      v7 = v29;
      LastError = NodeHexBinaryValue;
      if ( NodeHexBinaryValue == 1206 )
      {
        v27 = 262167;
        goto LABEL_47;
      }
      if ( NodeHexBinaryValue )
        goto LABEL_47;
      goto LABEL_45;
    }
    v17 = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyMaterial", &pvarg);
    LastError = v17;
    if ( v17 == 1168 )
    {
      LastError = 1206;
      v27 = 262167;
      goto LABEL_47;
    }
    if ( v17 )
      goto LABEL_47;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(pvarg.llVal + 2 * v18) );
    if ( v18 > 0xFFFFFFFF )
    {
LABEL_34:
      LastError = 1206;
      goto LABEL_47;
    }
    v19 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v18, *v23);
    LastError = v19;
    if ( v19 )
    {
      if ( v19 == 11 )
        goto LABEL_34;
      if ( v19 != 234 )
        goto LABEL_46;
      if ( v10 != (_DWORD)v29 )
      {
        LastError = 1206;
        v27 = 262168;
        goto LABEL_47;
      }
    }
    v7 = Xc_Process_user_allocate((unsigned int)dwBytes);
    if ( !v7 )
    {
      LastError = GetLastError();
      goto LABEL_46;
    }
    v20 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v18, *v23);
    LastError = v20;
    if ( v20 == 11 )
    {
      LastError = 1206;
      goto LABEL_47;
    }
    if ( v20 )
      goto LABEL_47;
LABEL_45:
    *(_DWORD *)a2 &= 0xFFFFFFFC;
    v21 = dwBytes;
    *(_QWORD *)(a2 + 72) = v7;
    *(_DWORD *)(a2 + 64) = v21;
    *(_DWORD *)a2 |= v12 & 1 | (2 * (v10 & 1));
    v7 = 0LL;
LABEL_46:
    if ( !LastError )
      goto LABEL_51;
  }
LABEL_47:
  if ( a3 )
    *a3 = v27;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_51:
  VariantClear(&pvarg);
  return LastError;
}
