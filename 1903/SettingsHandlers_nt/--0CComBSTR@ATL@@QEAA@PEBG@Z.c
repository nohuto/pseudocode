/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180202028
 * Callers:
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x180202464 (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180203740 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AA938 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

ATL::CComBSTR *__fastcall ATL::CComBSTR::CComBSTR(ATL::CComBSTR *this, const OLECHAR *a2)
{
  BSTR v4; // rax

  if ( a2 )
  {
    v4 = SysAllocString(a2);
    *(_QWORD *)this = v4;
    if ( !v4 )
      ATL::AtlThrowImpl(-2147024882);
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
