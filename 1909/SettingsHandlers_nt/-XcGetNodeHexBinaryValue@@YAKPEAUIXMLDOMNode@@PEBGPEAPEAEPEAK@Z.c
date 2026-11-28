/*
 * XREFs of ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x18021119C
 * Callers:
 *     _parseRootNodeExt @ 0x18020F190 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x18020FAB0 (_parseUserLogonCredNode.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802132BC (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802137F8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x180213D00 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180214338 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPHexSSIDNode @ 0x180214B74 (XwpParseAPHexSSIDNode.c)
 *     XwpParseAPSharedKey @ 0x18021533C (XwpParseAPSharedKey.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetNodeHexBinaryValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  DWORD NodeTypedValue; // ebx
  unsigned __int64 v9; // rdi
  unsigned __int8 *v10; // r8
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // r9
  char v16; // al
  char v17; // r9
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
    NodeTypedValue = 1206;
  if ( !NodeTypedValue )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(pvarg.llVal + 2 * v9) );
    if ( v9 <= 0xFFFFFFFF )
    {
      v10 = (unsigned __int8 *)Xc_Process_user_allocate((v9 + 1) >> 1);
      if ( v10 )
      {
        v11 = 0;
        v12 = 0;
        if ( !v9 )
          goto LABEL_33;
        v13 = 0LL;
        do
        {
          v14 = *(unsigned __int16 *)(pvarg.llVal + 2 * v13);
          if ( (unsigned __int16)v14 > 0x20u || (v15 = 0x100002600LL, !_bittest64(&v15, v14)) )
          {
            if ( (unsigned __int16)(v14 - 48) > 9u
              && (unsigned __int16)(v14 - 65) > 5u
              && (unsigned __int16)(v14 - 97) > 5u )
            {
              goto LABEL_33;
            }
            if ( (v12 & 1) != 0 )
            {
              if ( (unsigned __int16)v14 > 0x39u )
              {
                v17 = -87;
                if ( (unsigned __int16)v14 <= 0x46u )
                  v17 = -55;
              }
              else
              {
                v17 = -48;
              }
              v10[(unsigned __int64)v12 >> 1] |= v17 + (_BYTE)v14;
            }
            else
            {
              if ( (unsigned __int16)v14 > 0x39u )
              {
                v16 = -87;
                if ( (unsigned __int16)v14 <= 0x46u )
                  v16 = -55;
              }
              else
              {
                v16 = -48;
              }
              v10[(unsigned __int64)v12 >> 1] = 16 * (v16 + v14);
            }
            ++v12;
          }
          v13 = ++v11;
        }
        while ( v11 < v9 );
        if ( v12 && (v12 & 1) == 0 )
        {
          *a3 = v10;
          v10 = 0LL;
          *a4 = v12 >> 1;
        }
        else
        {
LABEL_33:
          NodeTypedValue = 1206;
        }
        if ( v10 )
          Xc_Process_user_free(v10);
      }
      else
      {
        NodeTypedValue = GetLastError();
      }
    }
    else
    {
      NodeTypedValue = 1206;
    }
  }
  VariantClear(&pvarg);
  return NodeTypedValue;
}
