/*
 * XREFs of SegLibPvtGetTcpDataOffset @ 0x1C01BF38C
 * Callers:
 *     SegLibPvtLsoInitialize @ 0x1C01C0948 (SegLibPvtLsoInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     RtlUShortAdd @ 0x1C01B8AC8 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall SegLibPvtGetTcpDataOffset(PNET_BUFFER NetBuffer, USHORT a2, USHORT *a3)
{
  NTSTATUS result; // eax
  ULONG v7; // edi
  _BYTE *DataBuffer; // rbp
  USHORT v9; // dx
  ULONG v10; // r9d
  _QWORD Storage[2]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+40h] [rbp-38h]

  Storage[0] = 0LL;
  Storage[1] = 0LL;
  v12 = 0;
  if ( (unsigned __int64)a2 + 20 > NetBuffer->DataLength )
    return -1073741789;
  v7 = a2;
  NdisAdvanceNetBufferDataStart(NetBuffer, a2, 0, 0LL);
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, Storage, 1u, 0);
  NdisRetreatNetBufferDataStart(NetBuffer, a2, 0, 0LL);
  if ( !DataBuffer )
    return -1073741670;
  v9 = 4 * (DataBuffer[12] >> 4);
  if ( v9 < 0x14u )
    return -1071448043;
  v10 = v7 + v9;
  if ( v10 < v7 || v10 > NetBuffer->DataLength )
    return -1071448043;
  result = RtlUShortAdd(a2, v9, a3);
  if ( result >= 0 )
    return 0;
  return result;
}
