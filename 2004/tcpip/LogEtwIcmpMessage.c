/*
 * XREFs of LogEtwIcmpMessage @ 0x1C0056D88
 * Callers:
 *     IppSendControl @ 0x1C0056C54 (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C0098F00 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C017C41C (McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer.c)
 */

char __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, __int64 a6, __int64 a7)
{
  _UNKNOWN **v7; // rax
  ADDRESS_FAMILY v12; // bx
  int v13; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v14; // r11d
  int v15; // edi
  int v16; // esi
  int v17; // r8d
  int v18; // r9d
  _BYTE v20[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h] BYREF

  v7 = &retaddr;
  if ( (byte_1C0206D46 & 8) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    v12 = *(_WORD *)(a1 + 28);
    LOBYTE(v7) = SOCKADDR_SIZE(v12);
    v14 = scopeid_unspecified.0;
    v15 = (unsigned __int8)v7;
    v16 = (unsigned __int8)v7;
    if ( a6 )
      LOBYTE(v7) = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                     v12,
                     (unsigned int)v21,
                     a6,
                     scopeid_unspecified.0,
                     0);
    else
      v15 = 0;
    v17 = a7;
    if ( a7 )
      LOBYTE(v7) = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                     v12,
                     (unsigned int)v20,
                     a7,
                     v14,
                     0);
    else
      v16 = 0;
    v18 = 1;
    if ( dword_1C01FECA4 == 1 )
    {
      if ( v12 != 2 )
        v18 = 58;
      LOBYTE(v7) = McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     v13,
                     v17,
                     v18,
                     a2,
                     a3,
                     a4,
                     a5,
                     v15,
                     (__int64)v21,
                     v16,
                     (__int64)v20);
    }
  }
  return (char)v7;
}
