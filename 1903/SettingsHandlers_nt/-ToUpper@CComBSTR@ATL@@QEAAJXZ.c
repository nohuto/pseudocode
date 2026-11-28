/*
 * XREFs of ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180203480
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180204AE8 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x180207980 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x180207B80 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComBSTR::ToUpper(BSTR *this)
{
  UINT v2; // eax

  if ( SysStringLen(*this) )
  {
    v2 = SysStringLen(*this);
    CharUpperBuffW(*this, v2);
  }
  return 0LL;
}
