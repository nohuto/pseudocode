/*
 * XREFs of IPSecAddOutboundSaToTrafficIndex @ 0x1C02486BC
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023D95C (IPSecAddOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C024E9DC (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C024EC94 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecInsertInHashTable @ 0x1C02482E4 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecAddOutboundSaToTrafficIndex(__int64 a1)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdi
  _OWORD v8[4]; // [rsp+20h] [rbp-168h] BYREF
  __int64 v9; // [rsp+60h] [rbp-128h]
  _DWORD v10[64]; // [rsp+68h] [rbp-120h] BYREF

  memset(v10, 0, sizeof(v10));
  v2 = *(_QWORD *)(a1 + 208);
  v3 = *(_OWORD *)(a1 + 1032);
  v8[0] = *(_OWORD *)(a1 + 1016);
  v4 = *(_OWORD *)(a1 + 1048);
  v9 = v2;
  v8[1] = v3;
  v5 = *(_OWORD *)(a1 + 1064);
  v8[2] = v4;
  v8[3] = v5;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16), (int *)qword_1C02093F0);
  if ( v6 )
    goto LABEL_12;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  *(_DWORD *)(a1 + 112) |= 4u;
  v10[29] |= 4u;
  v6 = IPSecInsertInHashTable((__int64)v8, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40), (int *)qword_1C02093F8);
  if ( v6 )
  {
LABEL_12:
    WfpReportErrorIPSec(v6, "IPSecAddOutboundSaToTrafficIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) |= 0x80u;
  }
  return v6;
}
