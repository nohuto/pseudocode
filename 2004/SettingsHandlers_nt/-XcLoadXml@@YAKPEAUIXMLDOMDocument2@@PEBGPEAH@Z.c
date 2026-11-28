/*
 * XREFs of ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x180201A10
 * Callers:
 *     WwanProfileLoadXml @ 0x1801FDB00 (WwanProfileLoadXml.c)
 *     WpParseProfileXml @ 0x180203298 (WpParseProfileXml.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcLoadXml(struct IXMLDOMDocument2 *a1, const OLECHAR *a2, int *a3)
{
  int v6; // esi
  OLECHAR *v7; // rbx
  BSTR v8; // rdi
  int v9; // eax
  unsigned int v10; // edi
  __int16 v12; // [rsp+58h] [rbp+20h] BYREF

  SysFreeString(0LL);
  v6 = 0;
  v7 = 0LL;
  v8 = SysAllocString(a2);
  if ( v8 )
  {
    SysFreeString(0LL);
    v7 = v8;
    v9 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int16 *))a1->lpVtbl->loadXML)(a1, v8, &v12);
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( v9 >= 0 )
      v10 = 0;
    if ( !v10 )
    {
      LOBYTE(v6) = v12 == -1;
      *a3 = v6;
    }
  }
  else
  {
    v10 = 14;
  }
  SysFreeString(v7);
  return v10;
}
