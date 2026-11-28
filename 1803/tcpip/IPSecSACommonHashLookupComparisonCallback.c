/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C02249EC
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C022DD70 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C022DEB0 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C022E198 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C022E298 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0174000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C0174014 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C0174028 (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C0174B30 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C017771C (WPP_SF_SDS.c)
 *     WPP_SF_iiDii @ 0x1C01777E4 (WPP_SF_iiDii.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     WfpBytesToString @ 0x1C01A8F8C (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C021AE64 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C021BF78 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C02251A8 (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0225260 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C0225344 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0228CBC (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 v5; // rbp
  _QWORD *v6; // r14
  unsigned int v7; // eax
  _DEVICE_OBJECT *v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r10d
  int v14; // eax
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // r9d
  __int64 v22; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v25; // [rsp+20h] [rbp-F8h]
  wchar_t v26[40]; // [rsp+40h] [rbp-D8h] BYREF
  wchar_t v27[40]; // [rsp+90h] [rbp-88h] BYREF

  v2 = *(_DWORD *)(a1 + 504);
  v5 = a1;
  if ( (v2 & 2) == 0 )
    v5 = *(_QWORD *)(a1 + 8);
  v6 = (_QWORD *)(a1 + 224);
  v7 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, v2, *(_DWORD *)(a1 + 508));
  v8 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
  v9 = v7;
  if ( !v7 )
    goto LABEL_67;
  v10 = *(_QWORD *)(a2 + 152);
  if ( v10 && v10 != *(_QWORD *)(a1 + 320) )
    goto LABEL_66;
  v11 = *(unsigned int *)(a1 + 504);
  if ( ((v11 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != v8
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    goto LABEL_66;
  }
  if ( !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *v6, v11) )
    goto LABEL_66;
  v12 = *(unsigned int *)(a1 + 504);
  v13 = *(_DWORD *)(a2 + 76);
  v14 = *(_DWORD *)(a1 + 504) & 0x8000;
  if ( (v13 & 0x8000) != 0 )
  {
    if ( !v14 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_19;
      }
      v16 = 21;
LABEL_18:
      WPP_SF_(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_8a7cb9a4bf953187a6ca7a6a86f05cb7_Traceguids);
LABEL_19:
      v9 = 0;
LABEL_67:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_8a7cb9a4bf953187a6ca7a6a86f05cb7_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      return v9;
    }
  }
  else if ( v14 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_19;
    }
    v16 = 22;
    goto LABEL_18;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v13, v12) )
    goto LABEL_66;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1060, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_19;
    }
    v16 = 23;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(v5 + 216)
    || (v17 = *(_DWORD *)(a2 + 188), (v17 & 1) != 0) && (*(_DWORD *)(a1 + 504) & 1) == 0
    || (v17 & 2) != 0 && (*(_DWORD *)(a1 + 504) & 1) != 0 )
  {
LABEL_66:
    v9 = 0;
    goto LABEL_67;
  }
  if ( !(unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    memset(v26, 0, 0x42uLL);
    memset(v27, 0, 0x42uLL);
    if ( a2 != -240 )
    {
      v18 = *(_QWORD *)(a2 + 248);
      if ( v18 )
        WfpBytesToString(*(unsigned int *)(a2 + 240), v18, (__int64)v26);
    }
    if ( a1 != -352 )
    {
      v18 = *(_QWORD *)(a1 + 360);
      if ( v18 )
        WfpBytesToString(*(unsigned int *)(a1 + 352), v18, (__int64)v27);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, v27, *(_DWORD *)(a1 + 216), v26);
    }
    goto LABEL_19;
  }
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
  {
    v21 = *(_DWORD *)(a1 + 368);
    if ( *(_DWORD *)(a2 + 256) != v21 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        LODWORD(v25) = *(_DWORD *)(a1 + 216);
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x19u,
          (__int64)&WPP_8a7cb9a4bf953187a6ca7a6a86f05cb7_Traceguids,
          v21,
          v25,
          *(_DWORD *)(a2 + 256));
      }
      goto LABEL_19;
    }
  }
  if ( (unsigned int)IPSecSaHasEmbeddedTS(v20) )
  {
    IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v22);
    if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_8a7cb9a4bf953187a6ca7a6a86f05cb7_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      v9 = 0;
    }
  }
  if ( !v9 )
    goto LABEL_67;
  return v9;
}
