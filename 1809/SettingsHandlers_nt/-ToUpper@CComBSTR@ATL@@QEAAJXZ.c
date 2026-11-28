/*
 * XREFs of ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180231A00
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x180235F10 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x180236110 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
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
