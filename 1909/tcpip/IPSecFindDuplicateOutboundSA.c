/*
 * XREFs of IPSecFindDuplicateOutboundSA @ 0x1C0240228
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C0242000 (IPsecIsResponderImpersonationSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8 (IPSecLookupSaByIPAddresesAndFilter.c)
 */

PDEVICE_OBJECT *__fastcall IPSecFindDuplicateOutboundSA(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  PDEVICE_OBJECT *result; // rax
  _OWORD v18[21]; // [rsp+20h] [rbp-E0h] BYREF

  memset(v18, 0, 0x148uLL);
  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_OWORD *)(a1 + 112);
  LODWORD(v18[9]) |= 1u;
  v8 = *(_OWORD *)(a1 + 128);
  *(_QWORD *)&v18[4] = v6;
  LODWORD(v6) = *(_DWORD *)(a2 + 504);
  v18[0] = v7;
  v9 = *(_OWORD *)(a1 + 144);
  DWORD2(v18[11]) = 1;
  v18[1] = v8;
  v10 = *(_OWORD *)(a1 + 160);
  HIDWORD(v18[4]) = v6 | 0x100000;
  v18[2] = v9;
  v11 = *(_OWORD *)(a2 + 224);
  v18[3] = v10;
  v12 = *(_OWORD *)(a2 + 240);
  *(_OWORD *)((char *)&v18[5] + 8) = v11;
  v13 = *(_OWORD *)(a2 + 256);
  *(_OWORD *)((char *)&v18[6] + 8) = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a2 + 272);
  *(_OWORD *)((char *)&v18[7] + 8) = v13;
  *((_QWORD *)&v18[8] + 1) = v12;
  if ( (unsigned int)IPsecIsResponderImpersonationSa(a2 + 224) )
    *((_QWORD *)&v18[9] + 1) = *(_QWORD *)(a2 + 320);
  v15 = *(_OWORD *)(a2 + 336);
  v16 = *(_OWORD *)(a2 + 352);
  LOBYTE(v14) = 1;
  LODWORD(v18[16]) = *(_DWORD *)(a2 + 368);
  v18[10] = v15;
  v18[15] = v16;
  if ( IPSecLookupSaByIPAddresesAndFilter(v18, v14, a3) )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      return (PDEVICE_OBJECT *)WPP_SF_(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0x14u,
                                 (__int64)&WPP_ad5d2bbd4a1434b04581e9a51c353d16_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_ad5d2bbd4a1434b04581e9a51c353d16_Traceguids,
        *a3);
    }
    return (PDEVICE_OBJECT *)IPSecRefOffloadParams(16LL, *a3);
  }
  return result;
}
