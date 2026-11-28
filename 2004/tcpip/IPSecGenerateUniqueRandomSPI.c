/*
 * XREFs of IPSecGenerateUniqueRandomSPI @ 0x1C02527F0
 * Callers:
 *     IPSecNegotiateSa @ 0x1C024AF10 (IPSecNegotiateSa.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0246DC8 (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateRandomMaterial @ 0x1C024BD40 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IPSecGenerateUniqueRandomSPI(unsigned int *a1)
{
  unsigned int v2; // edi
  __int64 RandomMaterial; // rax
  __int64 v4; // rbx
  unsigned int v5; // r8d
  PDEVICE_OBJECT v6; // rcx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  _LIST_ENTRY **v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v2 = 0;
  RandomMaterial = IPSecGenerateRandomMaterial((PUCHAR)&v8, 4u);
  v4 = RandomMaterial;
  if ( RandomMaterial )
    WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateRandomSPI");
  if ( v4 )
    goto LABEL_14;
  v5 = (257 * ((unsigned int)((2147483777u * (unsigned __int64)v8) >> 32) >> 31) + v8 + 256) & 0xFFFFFFFE;
  v8 = v5;
  do
  {
    v9 = 0LL;
    ++v2;
    IPSecLookupInboundSaBySPI(v5, &v9);
    if ( !v9 )
    {
      *a1 = v8;
      goto LABEL_13;
    }
    v5 = v8 + 2;
    v8 += 2;
  }
  while ( v2 < 0x32 );
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ae03db089aa73d51afe3afba430cfb61_Traceguids);
  }
  v4 = WfpReportAppErrorAsNtStatus((__int64)v6, (int)"IPSecGenerateUniqueRandomSPI", -1073741823);
LABEL_13:
  if ( v4 )
LABEL_14:
    WfpReportErrorIPSec(v4, "IPSecGenerateUniqueRandomSPI");
  return v4;
}
