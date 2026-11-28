/*
 * XREFs of ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x1801F8D3C
 * Callers:
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1801F65C8 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801F7860 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x1801FA8A0 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x1801FAA00 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ATL::CComBSTR::operator==(BSTR *a1, const OLECHAR *a2)
{
  OLECHAR *v3; // rbx
  bool v4; // di

  if ( a2 )
  {
    v3 = SysAllocString(a2);
    if ( !v3 )
      ATL::AtlThrowImpl(-2147024882);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = VarBstrCmp(*a1, v3, 0x400u, 0) == 1;
  SysFreeString(v3);
  return v4;
}
