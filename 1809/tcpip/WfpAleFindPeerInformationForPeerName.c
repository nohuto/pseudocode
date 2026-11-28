/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C00556E8
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpDetermineShortnameExpansion @ 0x1C009AF60 (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C009B620 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C015F4EC (WfpAleCreatePeerInformation.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C015F5EC (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAleIsEquivilentUser @ 0x1C015F6E8 (WfpAleIsEquivilentUser.c)
 *     WfpIsShortnameExpansionValid @ 0x1C01606D0 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  ULONG_PTR **v5; // rsi
  ULONG_PTR *v7; // r14
  __int16 v10; // di
  __int16 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int8 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int8 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned __int8 *v21; // rdx
  __int64 v22; // rax
  ULONG_PTR v23; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  void *v27; // rbx
  ULONG_PTR *p_Signature; // rdi
  size_t v29; // r8
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD *v31; // rcx
  unsigned __int16 v32; // di
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int NextFilter; // edi
  __int64 v37; // r15
  __int64 v38; // rax
  int v39; // ecx
  __int64 v41; // [rsp+38h] [rbp-A1h] BYREF
  ULONG_PTR *v42; // [rsp+40h] [rbp-99h] BYREF
  int v43; // [rsp+48h] [rbp-91h] BYREF
  int v44; // [rsp+4Ch] [rbp-8Dh] BYREF
  struct _LOCK_STATE_EX LockState[2]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v46; // [rsp+58h] [rbp-81h] BYREF
  int v47; // [rsp+60h] [rbp-79h] BYREF
  __int64 v48; // [rsp+68h] [rbp-71h] BYREF
  __int64 v49; // [rsp+70h] [rbp-69h] BYREF
  __int64 v50; // [rsp+78h] [rbp-61h] BYREF
  __int64 v51; // [rsp+80h] [rbp-59h] BYREF
  ULONG_PTR v52; // [rsp+88h] [rbp-51h]
  unsigned __int16 v53[2]; // [rsp+90h] [rbp-49h] BYREF
  int v54; // [rsp+94h] [rbp-45h]
  int v55; // [rsp+98h] [rbp-41h]
  int v56; // [rsp+9Ch] [rbp-3Dh]
  _QWORD *v57; // [rsp+A0h] [rbp-39h]
  int v58; // [rsp+A8h] [rbp-31h]
  _QWORD v59[6]; // [rsp+B0h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp+7h] BYREF
  __int16 v61; // [rsp+138h] [rbp+5Fh] BYREF
  __int16 v62; // [rsp+140h] [rbp+67h]
  void *Buf1; // [rsp+148h] [rbp+6Fh]

  Buf1 = a3;
  v62 = a2;
  v5 = a5;
  v50 = 0LL;
  v7 = 0LL;
  v41 = 0LL;
  v44 = 0;
  v42 = 0LL;
  v43 = 0;
  v10 = a2;
  v11 = 2;
  if ( a2 != 48 )
    v11 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v61 = a4;
    v51 = a1;
    v13 = 0LL;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
      *v5 = 0LL;
    v14 = (unsigned __int8 *)&v51;
    v15 = 8LL;
    do
    {
      v16 = *v14++;
      v13 = v16 + 37 * v13;
      --v15;
    }
    while ( v15 );
    v17 = 4LL;
    v18 = a3;
    if ( v62 != 48 )
      v17 = 16LL;
    do
    {
      v19 = *v18++;
      v13 = v19 + 37 * v13;
      --v17;
    }
    while ( v17 );
    v20 = 2LL;
    v21 = (unsigned __int8 *)&v61;
    do
    {
      v22 = *v21++;
      v13 = v22 + 37 * v13;
      --v20;
    }
    while ( v20 );
    v23 = (v13 << gAleNumHashEntryBits) | 2;
    v52 = v23;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v25 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v7 = v42;
      v23 = v52;
      *(_QWORD *)(v25 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v25 = 4;
    }
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
      *v5 = 0LL;
    if ( !v23 )
      v23 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v23, &Context);
    if ( NextEntryHashTable )
    {
      v27 = Buf1;
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
          && *((_WORD *)p_Signature + 20) == v11
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v29 = 16LL;
          if ( v62 == 48 )
            v29 = 4LL;
          if ( !memcmp(v27, (const void *)p_Signature[6], v29) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_33;
      }
      *v5 = p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v7 = v42;
      }
      else
      {
        if ( (unsigned int)EvaluateCurrentState(&g_Feature_225678650_62456541_FeatureDescriptorDetails) )
          *v5 = 0LL;
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_33:
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
    }
    if ( gWfpPerProContext )
    {
      v31 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v31 == 4 )
        *v31 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_91;
    v10 = v62;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 224);
    if ( v12 && *(_QWORD *)(v12 + 64) )
    {
      *a5 = (ULONG_PTR *)v12;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      v7 = v42;
    }
  }
  if ( *v5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*v5, &v41, &v44);
    if ( IsShortnameExpansionValid )
    {
LABEL_91:
      if ( *v5 )
      {
        WfpAleDerefPeerInformationFromEndpoint(a1);
        *v5 = 0LL;
      }
      if ( v7 )
        WfpAleDerefPeerInformationFromEndpoint(a1);
      if ( IsShortnameExpansionValid
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAleFindPeerInformationForPeerName",
          IsShortnameExpansionValid);
      }
      return IsShortnameExpansionValid;
    }
    if ( *v5 && !(_DWORD)v41 )
      goto LABEL_81;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v59, 0, sizeof(v59));
  v46 = 0LL;
  if ( v10 == 48 )
  {
    v32 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_70;
    LODWORD(v59[1]) = 3;
    LOWORD(v59[0]) = 2;
    LODWORD(v59[2]) = _byteswap_ulong(*(_DWORD *)Buf1);
  }
  else
  {
    v32 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_70;
    LODWORD(v59[1]) = 11;
    LOWORD(v59[0]) = 2;
    v59[2] = Buf1;
  }
  v58 = -1;
  v57 = v59;
  HIDWORD(v59[0]) = 0;
  v55 = 2;
  v54 = 1;
  v53[0] = v32;
  v56 = 1;
  v34 = KfdEnumLayer(v32, v53, &v46, &v47);
  NextFilter = v34;
  if ( v34 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "KfdEnumLayer", v34);
    goto LABEL_69;
  }
  if ( v47 )
  {
    v37 = *(_QWORD *)(a1 + 496);
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v46, &v48, &v49);
      if ( NextFilter < 0 )
        break;
      if ( (unsigned int)WfpAleIsEquivilentUser(**(PSID **)(*(_QWORD *)(v37 + 112) + 8LL)) )
      {
        IsShortnameExpansionValid = WfpAleExtractPeerNameFromFilter(v48, &v50);
        KfdDerefFilterContext(v49);
        break;
      }
      KfdDerefFilterContext(v49);
    }
LABEL_69:
    if ( NextFilter == -2147483622 )
      goto LABEL_72;
  }
LABEL_70:
  if ( v46 )
    KfdFreeEnumHandle(v46);
LABEL_72:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, "WfpFindPeerNameFromCache");
    goto LABEL_91;
  }
  if ( v50 )
  {
    v38 = WfpAleCreatePeerInformation(v50, &v42);
    v7 = v42;
    IsShortnameExpansionValid = v38;
    if ( v38 )
      goto LABEL_91;
    if ( !(_DWORD)v41 )
      goto LABEL_81;
    IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*v5, v42, &v43);
    if ( IsShortnameExpansionValid )
      goto LABEL_91;
  }
  if ( (_DWORD)v41 && v43 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1);
    *v5 = v7;
    v39 = 1;
    v7 = 0LL;
    goto LABEL_82;
  }
LABEL_81:
  v39 = HIDWORD(v41);
LABEL_82:
  if ( *v5 )
    *((_BYTE *)*v5 + 2) = 1;
  else
    *v5 = v7;
  if ( !v44 && *v5 && (!(_DWORD)v41 || v39) )
    *((_BYTE *)*v5 + 1) = 1;
  return IsShortnameExpansionValid;
}
