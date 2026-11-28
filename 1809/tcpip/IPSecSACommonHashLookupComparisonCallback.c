/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C024598C
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C024E860 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C024E9A0 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C024ECD4 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C024EDD4 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_iDDDld @ 0x1C00E4AE8 (WPP_SF_iDDDld.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_ddD @ 0x1C01417BC (WPP_SF_ddD.c)
 *     WfpTraceEnterFunction @ 0x1C0175560 (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C019B044 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C019B058 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C019B06C (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C019BBA4 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C019E360 (WPP_SF_SDS.c)
 *     WPP_SF_iiDii @ 0x1C019E424 (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1C01C0FA4 (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C023C524 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C023D698 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C02461E8 (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02462A0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C0246384 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0249BB8 (IPSecCompareKeyModuleBlobs.c)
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
  unsigned int *v15; // r15
  unsigned int *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v25; // [rsp+20h] [rbp-108h]
  wchar_t v26[40]; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t v27[40]; // [rsp+A0h] [rbp-88h] BYREF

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
      WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids);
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
        (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    return v5;
  }
  v15 = (unsigned int *)(a2 + 240);
  v16 = (unsigned int *)(a1 + 352);
  if ( !(unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
  {
    memset(v26, 0, 0x42uLL);
    memset(v27, 0, 0x42uLL);
    v19 = 16;
    if ( a2 != -240 )
    {
      v17 = *(_QWORD *)(a2 + 248);
      if ( v17 )
      {
        v20 = 16;
        if ( *v15 < 0x10 )
          v20 = *v15;
        WfpBytesToString(v20, v17, (__int64)v26);
      }
    }
    if ( a1 != -352 )
    {
      v17 = *(_QWORD *)(a1 + 360);
      if ( v17 )
      {
        if ( *v16 < 0x10 )
          v19 = *v16;
        WfpBytesToString(v19, v17, (__int64)v27);
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SDS(*((_QWORD *)WPP_GLOBAL_Control + 3), v17, v18, v27, *(_DWORD *)(a1 + 216), v26);
    }
    goto LABEL_29;
  }
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
  {
    v22 = *(_DWORD *)(a1 + 368);
    if ( *(_DWORD *)(a2 + 256) != v22 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        LODWORD(v25) = *(_DWORD *)(a1 + 216);
        WPP_SF_ddD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids,
          v22,
          v25,
          *(_DWORD *)(a2 + 256));
      }
      goto LABEL_29;
    }
  }
  if ( (unsigned int)IPSecSaHasEmbeddedTS(v21) )
  {
    IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v23);
    if ( !(unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_aab430c9eb193ec8136a878c958b9415_Traceguids,
          *(_DWORD *)(a1 + 216));
      }
      v5 = 0;
    }
  }
  if ( !v5 )
    goto LABEL_11;
  return v5;
}
