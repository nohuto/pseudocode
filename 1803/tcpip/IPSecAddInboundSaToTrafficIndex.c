/*
 * XREFs of IPSecAddInboundSaToTrafficIndex @ 0x1C0223F98
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01740B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C0229DFC (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C022A0B4 (IPSecUpdateInboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C0223CF0 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddInboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  __int64 v7; // rdi
  _OWORD v9[21]; // [rsp+20h] [rbp-168h] BYREF

  memset(v9, 0, 0x148uLL);
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1024);
  v9[0] = *(_OWORD *)(a1 + 1008);
  v4 = *(_OWORD *)(a1 + 1040);
  *(_QWORD *)&v9[4] = v2;
  v9[1] = v3;
  v5 = *(_OWORD *)(a1 + 1056);
  v9[2] = v4;
  v9[3] = v5;
  v6 = IPSecInsertInHashTable((__int64)v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C01ED850);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAddInboundSaToTrafficIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_8a7cb9a4bf953187a6ca7a6a86f05cb7_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 2u;
  }
  return v7;
}
