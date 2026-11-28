/*
 * XREFs of ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180203C20
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x18020600C (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180206544 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180207C2C (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcGetFirstNode(struct IXMLDOMNode *a1, const OLECHAR *a2, struct IXMLDOMNode **a3)
{
  OLECHAR *v6; // rbx
  BSTR v7; // rdi
  unsigned int v8; // edi
  int v9; // edx

  SysFreeString(0LL);
  v6 = 0LL;
  v7 = SysAllocString(a2);
  if ( v7 )
  {
    SysFreeString(0LL);
    v6 = v7;
    v8 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, struct IXMLDOMNode **))a1->selectSingleNode)(a1, v7, a3);
    if ( v8 == 1 )
    {
      v8 = 1168;
    }
    else
    {
      v9 = v8;
      if ( (v8 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v8;
      if ( v9 >= 0 )
        v8 = 0;
    }
  }
  else
  {
    v8 = 14;
  }
  SysFreeString(v6);
  return v8;
}
