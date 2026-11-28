/*
 * XREFs of NetioHistogramUpload @ 0x1C00A491C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_char @ 0x1C00A329C (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

void __fastcall NetioHistogramUpload(__int64 a1)
{
  void *v1; // r9
  _BYTE *v3; // r10
  int v4; // r8d
  __int64 v5; // rax
  int v6; // r11d
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  _BYTE v12[16]; // [rsp+70h] [rbp+17h] BYREF
  __int16 *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  __int64 v15; // [rsp+90h] [rbp+37h]
  int v16; // [rsp+98h] [rbp+3Fh]
  int v17; // [rsp+9Ch] [rbp+43h]

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    if ( (unsigned int)dword_1C0200D50 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C0200D50, 0x400000000000LL) )
      {
        v8 = 2048LL;
        v10 = &v8;
        v11 = 8LL;
        tlgCreate1Sz_char((__int64)v12, v3);
        v4 = *(unsigned __int16 *)(a1 + 4);
        v13 = &v7;
        v5 = *(_QWORD *)(a1 + 16);
        v7 = v4;
        v15 = v5;
        v16 = 4 * v4;
        v14 = 2LL;
        v17 = v6;
        tlgWriteTransfer_EtwWriteTransfer(
          (int)&dword_1C0200D50,
          (int)&dword_1C01D1AFF,
          0,
          0,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v9);
        v1 = *(void **)(a1 + 16);
      }
    }
    memset(v1, 0, 4LL * *(unsigned __int16 *)(a1 + 4));
  }
}
