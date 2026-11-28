/*
 * XREFs of IPSecFireLpmPacketArrivalEvent @ 0x1C019CE98
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0237034 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C019CFB0 (IPsecCopy5TupleToEventHeader.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C023C2C4 (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPSecFireLpmPacketArrivalEvent(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  _BYTE v8[64]; // [rsp+20h] [rbp-99h] BYREF
  _QWORD v9[22]; // [rsp+60h] [rbp-59h] BYREF
  int v10; // [rsp+130h] [rbp+77h] BYREF
  __int64 v11; // [rsp+138h] [rbp+7Fh] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v9, 0, 0x98uLL);
  v10 = 0;
  v11 = 0x1000000001LL;
  v6 = NetioPdcActivateNetwork(&v11, 0LL, 3LL, 0LL);
  if ( v6 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_c73f64bebb673f6efbe6e5a7c9260f4c_Traceguids, v6);
  }
  IPSecGetFilterFromSadbSa(a1, v8);
  IPsecCopy5TupleToEventHeader(v8, 1LL, v9);
  v9[18] = &v10;
  LODWORD(v9[17]) = 10;
  v10 = a3;
  return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v9, a2, 0LL);
}
