/*
 * XREFs of ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x18023F28C
 * Callers:
 *     _loadProfileXml @ 0x18023BDEC (_loadProfileXml.c)
 *     WpParseProfileXml @ 0x18023F938 (WpParseProfileXml.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18023D97C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcLoadXml(struct IXMLDOMDocument2 *a1, const OLECHAR *a2, int *a3)
{
  int v4; // esi
  unsigned int v6; // edi
  int v7; // eax
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  bstrString = 0LL;
  AtlAssignNoThrow(&bstrString, a2);
  if ( !bstrString )
  {
    v6 = 14;
    goto LABEL_9;
  }
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int16 *))a1->lpVtbl->loadXML)(a1, bstrString, &v10);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v6 = 0;
LABEL_8:
    LOBYTE(v4) = v10 == -1;
    *a3 = v4;
    goto LABEL_9;
  }
  if ( (v7 & 0x1FFF0000) == 0x70000 )
    v6 = (unsigned __int16)v7;
  if ( !v6 )
    goto LABEL_8;
LABEL_9:
  SysFreeString(bstrString);
  return v6;
}
