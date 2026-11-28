/*
 * XREFs of ?_generateSNSSAINode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUSNSSAI_TYPE@@K@Z @ 0x1801FF504
 * Callers:
 *     ?_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z @ 0x1801FF640 (-_generateRSDNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUROUTE_SELECTION_DESCRIPTOR@@K@Z.c)
 * Callees:
 *     ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180201444 (-XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z.c)
 */

unsigned int __fastcall _generateSNSSAINode(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        struct SNSSAI_TYPE *a3,
        unsigned int a4)
{
  unsigned int result; // eax
  OLECHAR *v5; // rsi
  OLECHAR *v10; // r9
  OLECHAR *v11; // r9
  OLECHAR *v12; // r9
  struct IXMLDOMNode **v13; // [rsp+28h] [rbp-20h]

  result = 0;
  v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( (*(_DWORD *)a3 & 0x8000) == 0 )
    goto LABEL_27;
  v10 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
  if ( a4 == 2 )
    v10 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( a4 >= 3 )
    v10 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
  result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"SST", v10, *((unsigned __int8 *)a3 + 4), v13);
  if ( !result )
  {
LABEL_27:
    if ( (*(_DWORD *)a3 & 0x10000) == 0 )
      goto LABEL_28;
    v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
    if ( a4 == 2 )
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( a4 >= 3 )
      v11 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
    result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"SD", v11, *((_DWORD *)a3 + 2), v13);
    if ( !result )
    {
LABEL_28:
      if ( (*(_DWORD *)a3 & 0x20000) == 0 )
        goto LABEL_19;
      v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v1";
      if ( a4 == 2 )
        v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
      if ( a4 >= 3 )
        v12 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
      result = XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"MappedSST", v12, *((unsigned __int8 *)a3 + 12), v13);
      if ( !result )
      {
LABEL_19:
        if ( (*(_DWORD *)a3 & 0x40000) != 0 )
        {
          if ( a4 == 2 )
            v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4";
          if ( a4 >= 3 )
            v5 = (OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v9";
          return XcAddChildElementDWORD(a1, a2, (OLECHAR *)L"MappedSD", v5, *((_DWORD *)a3 + 4), v13);
        }
      }
    }
  }
  return result;
}
