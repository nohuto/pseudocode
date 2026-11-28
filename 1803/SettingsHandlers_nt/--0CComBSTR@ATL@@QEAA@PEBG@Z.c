/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180230FC8
 * Callers:
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1802313AC (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180232560 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180251D70 (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18008BC98 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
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
