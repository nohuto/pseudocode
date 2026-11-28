/*
 * XREFs of ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18009B19C
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18005C2D4 (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801B6844 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall QueryValueMuiString(__int64 a1, int a2, __int64 a3, __int64 a4, PCWSTR *a5)
{
  HRESULT result; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-838h]
  WCHAR pszOutBuf[1024]; // [rsp+30h] [rbp-828h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PCWSTR *))(*(_QWORD *)a1 + 32LL))(a1, a3, a4, a5);
  if ( result >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      result = SHLoadIndirectString(*a5, pszOutBuf, 0x400u, 0LL);
      if ( result >= 0 )
      {
        CoTaskMemFree((LPVOID)*a5);
        v9 = -1LL;
        do
          ++v9;
        while ( pszOutBuf[v9] );
        return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v9, v10, (char **)a5);
      }
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return result;
}
