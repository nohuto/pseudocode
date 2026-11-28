/*
 * XREFs of McTemplateK0ppq @ 0x1C011876C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0056A6C (RawReceiveDatagrams.c)
 *     IppLogPacketDiscard @ 0x1C015D99C (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C019B7D0 (NdkpiBind.c)
 *     NdkpiFastRegister @ 0x1C019D790 (NdkpiFastRegister.c)
 *     NdkpiInvalidate @ 0x1C019E400 (NdkpiInvalidate.c)
 *     NdkpiRead @ 0x1C019E800 (NdkpiRead.c)
 *     NdkpiReceive @ 0x1C019E990 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C019EE20 (NdkpiSend.c)
 *     NdkpiSendAndInvalidate @ 0x1C019EF80 (NdkpiSendAndInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C019F180 (NdkpiSrqReceive.c)
 *     NdkpiWrite @ 0x1C019F2D0 (NdkpiWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0ppq(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  return McGenEventWriteKM(a1, a2, a3, 4u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
