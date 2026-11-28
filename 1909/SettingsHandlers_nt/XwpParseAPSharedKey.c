/*
 * XREFs of XwpParseAPSharedKey @ 0x18021533C
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x180215204 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180230870 (ConvertPassPhraseKeyStringToBuffer.c)
 */

__int64 __fastcall XwpParseAPSharedKey(struct IXMLDOMNode *a1, __int64 a2, int *a3)
{
  struct IXMLDOMNode *v3; // r14
  unsigned int v6; // esi
  void *v7; // rdi
  unsigned int NodeTypedValue; // ebx
  LPCWSTR *v9; // r14
  int v10; // esi
  unsigned int v11; // r14d
  LPCWSTR *v12; // r15
  int v13; // r15d
  unsigned int NodeHexBinaryValue; // eax
  int v15; // ecx
  int v16; // eax
  __int64 v18; // rax
  unsigned __int64 v19; // r14
  unsigned int v20; // eax
  unsigned int *v21; // [rsp+40h] [rbp-29h]
  VARIANTARG pvarg; // [rsp+48h] [rbp-21h] BYREF
  VARIANTARG v23; // [rsp+60h] [rbp-9h] BYREF
  int v25; // [rsp+D8h] [rbp+6Fh]
  SIZE_T dwBytes; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int8 *v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a1;
  VariantInit(&pvarg);
  v6 = 0;
  LODWORD(dwBytes) = 0;
  v7 = 0LL;
  v27 = 0LL;
  v25 = 0;
  if ( a3 )
    *a3 = 0;
  v21 = *(unsigned int **)(a2 + 24);
  *(_DWORD *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 72) = 0LL;
  VariantInit(&v23);
  NodeTypedValue = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyType", &v23);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( NodeTypedValue )
  {
LABEL_10:
    v10 = 0;
  }
  else
  {
    NodeTypedValue = 1206;
    v9 = (LPCWSTR *)&off_18026BE50;
    while ( lstrcmpW(*v9, v23.bstrVal) )
    {
      ++v6;
      v9 += 2;
      if ( v6 >= 2 )
      {
        v3 = a1;
        goto LABEL_10;
      }
    }
    v3 = a1;
    NodeTypedValue = 0;
    v10 = *((_DWORD *)&off_18026BE50 + 4 * v6 + 2);
  }
  VariantClear(&v23);
  if ( NodeTypedValue )
    goto LABEL_28;
  VariantInit(&v23);
  NodeTypedValue = XcGetNodeTypedValue(v3, L"WLANAPProfile:protected", &v23);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( NodeTypedValue )
  {
LABEL_19:
    v13 = 0;
  }
  else
  {
    NodeTypedValue = 1206;
    v11 = 0;
    v12 = (LPCWSTR *)&off_180256EE0;
    while ( lstrcmpW(*v12, v23.bstrVal) )
    {
      ++v11;
      v12 += 2;
      if ( v11 >= 4 )
      {
        v3 = a1;
        goto LABEL_19;
      }
    }
    v18 = v11;
    v3 = a1;
    NodeTypedValue = 0;
    v13 = *((_DWORD *)&off_180256EE0 + 4 * v18 + 2);
  }
  VariantClear(&v23);
  if ( NodeTypedValue )
    goto LABEL_28;
  if ( v13 )
  {
    NodeHexBinaryValue = XcGetNodeHexBinaryValue(v3, L"WLANAPProfile:keyMaterial", &v27, (unsigned int *)&dwBytes);
    v15 = 0;
    NodeTypedValue = NodeHexBinaryValue;
    v7 = v27;
    if ( NodeHexBinaryValue == 1206 )
      v15 = 262167;
    v25 = v15;
    goto LABEL_25;
  }
  NodeTypedValue = XcGetNodeTypedValue(v3, L"WLANAPProfile:keyMaterial", &pvarg);
  if ( NodeTypedValue == 1168 )
  {
    NodeTypedValue = 1206;
    v25 = 262167;
  }
  if ( NodeTypedValue )
    goto LABEL_28;
  v19 = -1LL;
  do
    ++v19;
  while ( *(_WORD *)(pvarg.llVal + 2 * v19) );
  if ( v19 > 0xFFFFFFFF )
  {
    NodeTypedValue = 1206;
    goto LABEL_28;
  }
  v20 = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v19, *v21);
  NodeTypedValue = v20;
  if ( v20 )
  {
    if ( v20 == 11 )
    {
      NodeTypedValue = 1206;
      goto LABEL_28;
    }
    if ( v20 != 234 )
    {
LABEL_27:
      if ( !NodeTypedValue )
        goto LABEL_32;
      goto LABEL_28;
    }
    if ( v10 != (_DWORD)v27 )
    {
      NodeTypedValue = 1206;
      v25 = 262168;
      goto LABEL_28;
    }
  }
  v7 = Xc_Process_user_allocate((unsigned int)dwBytes);
  if ( !v7 )
  {
    NodeTypedValue = GetLastError();
    goto LABEL_27;
  }
  NodeTypedValue = ConvertPassPhraseKeyStringToBuffer(pvarg.llVal, (unsigned int)v19, *v21);
  if ( NodeTypedValue == 11 )
    NodeTypedValue = 1206;
LABEL_25:
  if ( !NodeTypedValue )
  {
    *(_DWORD *)a2 &= 0xFFFFFFFC;
    v16 = dwBytes;
    *(_QWORD *)(a2 + 72) = v7;
    *(_DWORD *)(a2 + 64) = v16;
    *(_DWORD *)a2 |= v13 & 1 | (2 * (v10 & 1));
    v7 = 0LL;
    goto LABEL_27;
  }
LABEL_28:
  if ( a3 )
    *a3 = v25;
  if ( v7 )
    Xc_Process_user_free(v7);
LABEL_32:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
