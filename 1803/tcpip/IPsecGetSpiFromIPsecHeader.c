/*
 * XREFs of IPsecGetSpiFromIPsecHeader @ 0x1C0171484
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0170A50 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecGetSpiFromIPsecHeader(PNET_BUFFER NetBuffer, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int v6; // edx
  ULONG DataLength; // edx
  _DWORD *DataBuffer; // rax
  ULONG v9; // edx
  unsigned int *v10; // rax
  _BYTE v12[40]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE Storage[48]; // [rsp+58h] [rbp-50h] BYREF

  v3 = 0LL;
  *a3 = 0;
  v6 = a2 - 50;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      memset(Storage, 0, 0x2CuLL);
      DataLength = NetBuffer->DataLength;
      if ( DataLength >= 0xC )
      {
        if ( DataLength > 0x2C )
          DataLength = 44;
        DataBuffer = NdisGetDataBuffer(NetBuffer, DataLength, Storage, 1u, 0);
        if ( DataBuffer )
        {
          *a3 = _byteswap_ulong(DataBuffer[1]);
          return v3;
        }
      }
    }
    goto LABEL_11;
  }
  memset(v12, 0, sizeof(v12));
  v9 = NetBuffer->DataLength;
  if ( v9 > 0x28 )
    v9 = 40;
  v10 = (unsigned int *)NdisGetDataBuffer(NetBuffer, v9, v12, 1u, 0);
  if ( !v10 )
  {
LABEL_11:
    v3 = WfpReportSysErrorAsNtStatus((__int64)NetBuffer, (int)"IPsecGetSpiFromIPsecHeader", -1073741285);
    goto LABEL_13;
  }
  *a3 = _byteswap_ulong(*v10);
LABEL_13:
  if ( v3 )
    WfpReportErrorIPSec(v3, "IPsecGetSpiFromIPsecHeader");
  return v3;
}
