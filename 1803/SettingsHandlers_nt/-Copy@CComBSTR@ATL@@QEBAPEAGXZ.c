/*
 * XREFs of ?Copy@CComBSTR@ATL@@QEBAPEAGXZ @ 0x1800BEA78
 * Callers:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800BE53C (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z @ 0x18023135C (--4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ATL::CComBSTR::Copy(LPCSTR *this)
{
  CHAR *v2; // rcx
  UINT v4; // eax

  v2 = (CHAR *)*this;
  if ( !v2 )
    return 0LL;
  v4 = SysStringByteLen((BSTR)v2);
  return (unsigned __int16 *)SysAllocStringByteLen(*this, v4);
}
