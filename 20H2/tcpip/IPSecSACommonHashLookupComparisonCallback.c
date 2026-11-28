/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C024907C
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0252AD8 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0252C1C (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0252F4C (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0253054 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_iDDDld @ 0x1C00A795C (WPP_SF_iDDDld.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C010D098 (WPP_SF_DDd.c)
 *     WfpTraceEnterFunction @ 0x1C014D5AC (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0182524 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C0182538 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C018254C (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C0183088 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C0185E1C (WPP_SF_SDS.c)
 *     WPP_SF_iiDii @ 0x1C0185EE0 (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1C01C1754 (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C023F170 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C0240354 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C02498E8 (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02499A0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C0249A88 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024D748 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r10d
  int v11; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v21; // [rsp+20h] [rbp-108h]
  wchar_t v22[40]; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t v23[40]; // [rsp+A0h] [rbp-88h] BYREF

  v4 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    v4 = *(_QWORD *)(a1 + 8);
  WfpTraceEnterFunction("IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_iDDDld(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v5 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, *(_DWORD *)(a1 + 504), *(_DWORD *)(a1 + 508));
  if ( !v5 )
    goto LABEL_11;
  v6 = *(_QWORD *)(a2 + 152);
  if ( v6 && v6 != *(_QWORD *)(a1 + 320) )
    goto LABEL_10;
  v8 = *(unsigned int *)(a1 + 504);
  if ( ((v8 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    goto LABEL_29;
  }
  if ( !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *(_QWORD *)(a1 + 224), v8) )
    goto LABEL_10;
  v9 = *(unsigned int *)(a1 + 504);
  v10 = *(_DWORD *)(a2 + 76);
  v11 = *(_DWORD *)(a1 + 504) & 0x8000;
  if ( (v10 & 0x8000) != 0 )
  {
    if ( !v11 && !(unsigned int)IPSecIsEncryptionSa(a1) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_29;
      }
      v13 = 22;
LABEL_28:
      WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids);
LABEL_29:
      v5 = 0;
      goto LABEL_11;
    }
  }
  else if ( v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_29;
    }
    v13 = 23;
    goto LABEL_28;
  }
  if ( !(unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v10, v9) )
    goto LABEL_10;
  if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1068, a2 + 52, *(unsigned int *)(a2 + 184)) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_29;
    }
    v13 = 24;
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a2 + 180) == *(_DWORD *)(v4 + 216)
    || (v14 = *(_DWORD *)(a2 + 188), (v14 & 1) != 0) && (*(_DWORD *)(a1 + 504) & 1) == 0
    || (v14 & 2) != 0 && (*(_DWORD *)(a1 + 504) & 1) != 0 )
  {
LABEL_10:
    v5 = 0;
LABEL_11:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return v5;
  }
  if ( !(unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    memset(v22, 0, 0x42uLL);
    memset(v23, 0, 0x42uLL);
    if ( a2 != -240 )
    {
      v15 = *(_QWORD *)(a2 + 248);
      if ( v15 )
        WfpBytesToString(*(unsigned int *)(a2 + 240), v15, (__int64)v22);
    }
    if ( a1 != -352 )
    {
      v15 = *(_QWORD *)(a1 + 360);
      if ( v15 )
        WfpBytesToString(*(unsigned int *)(a1 + 352), v15, (__int64)v23);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, v23, *(_DWORD *)(a1 + 216), v22);
    }
    goto LABEL_29;
  }
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
  {
    v18 = *(_DWORD *)(a1 + 368);
    if ( *(_DWORD *)(a2 + 256) != v18 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        LODWORD(v21) = *(_DWORD *)(a1 + 216);
        WPP_SF_DDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
          v18,
          v21,
          *(_DWORD *)(a2 + 256));
      }
      goto LABEL_29;
    }
  }
  if ( (unsigned int)IPSecSaHasEmbeddedTS(v17) )
  {
    IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v19);
    if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      v5 = 0;
    }
  }
  if ( !v5 )
    goto LABEL_11;
  return v5;
}
