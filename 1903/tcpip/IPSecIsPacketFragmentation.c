/*
 * XREFs of IPSecIsPacketFragmentation @ 0x1C024FDAC
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C02509F4 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C023BB88 (IPSecGetSessionInformationFromSa.c)
 *     IpSecGetPacketInformation @ 0x1C023E3E4 (IpSecGetPacketInformation.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C02474D4 (IPSecGetMaxPacketLengthFromNBL.c)
 */

bool __fastcall IPSecIsPacketFragmentation(__int64 a1, __int64 a2, int a3, int a4, int a5, unsigned int a6)
{
  int v10; // r14d
  unsigned int MaxPacketLengthFromNBL; // eax
  int v12; // ebx
  int v13; // ecx
  int v14; // edi
  __int64 v15; // r8
  char *v16; // rdx
  _BYTE v18[4]; // [rsp+30h] [rbp-48h] BYREF
  char v19; // [rsp+34h] [rbp-44h] BYREF
  _DWORD v20[8]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+20h] BYREF

  memset(v20, 0, sizeof(v20));
  v10 = 0;
  v21 = 0;
  IPSecGetSessionInformationFromSa(a3, a2, (__int64)v20, &v21, (__int64)v18);
  MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
  v12 = 0;
  v13 = 0;
  v14 = a5 + MaxPacketLengthFromNBL + a4;
  if ( v21 )
  {
    v15 = v21;
    v16 = &v19;
    do
    {
      if ( *((_DWORD *)v16 - 1) == 50 )
        v13 = 1;
      v12 += *(_DWORD *)v16;
      v16 += 8;
      --v15;
    }
    while ( v15 );
    if ( v13 )
    {
      IpSecGetPacketInformation(a1, MaxPacketLengthFromNBL, &a5);
      v10 = (unsigned __int8)a5 + v20[2] + 2;
    }
  }
  return v14 + v10 + v12 > a6;
}
