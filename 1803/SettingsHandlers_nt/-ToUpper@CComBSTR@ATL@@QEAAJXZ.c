/*
 * XREFs of ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x180232348
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233890 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z @ 0x180236580 (-GetAuthProtocol@CConnectionInfo@@UEAAJPEAW4MBN_AUTH_PROTOCOL@@@Z.c)
 *     ?GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z @ 0x180236780 (-GetCompression@CConnectionInfo@@UEAAJPEAW4MBN_COMPRESSION@@@Z.c)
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
