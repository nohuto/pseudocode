/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C000C884
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpDetermineShortnameExpansion @ 0x1C00025E0 (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C000277C (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0002B5C (WfpAleCopyPeerTargetName.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C012C02C (WfpAleCreatePeerInformation.c)
 *     WfpAleIsSystemSid @ 0x1C012C2A4 (WfpAleIsSystemSid.c)
 *     WfpIsShortnameExpansionValid @ 0x1C012D154 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C0143308 (WPP_SF_sd_ea_1C0143308.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        __int64 *a5)
{
  __int64 v5; // rsi
  __int16 v8; // r15
  __int64 v9; // r13
  __int64 v10; // rdi
  unsigned __int8 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int8 *v15; // rdx
  __int64 v16; // rax
  unsigned __int8 *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  unsigned __int8 CurrentIrql; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v23; // r8d
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD *v25; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // di
  int v29; // ecx
  __int64 v30; // rcx
  ULONG_PTR *p_Signature; // rdi
  size_t v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  int NextFilter; // edi
  __int64 v37; // r15
  void *v38; // r13
  void *v39; // r12
  unsigned int v40; // ecx
  unsigned int v41; // r8d
  __int64 v42; // r9
  _DWORD *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // [rsp+38h] [rbp-B1h] BYREF
  int v47; // [rsp+3Ch] [rbp-ADh]
  __int64 v48; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v49; // [rsp+48h] [rbp-A1h] BYREF
  int v50; // [rsp+50h] [rbp-99h] BYREF
  int v51; // [rsp+54h] [rbp-95h] BYREF
  struct _LOCK_STATE_EX LockState[2]; // [rsp+58h] [rbp-91h] BYREF
  __int64 v53; // [rsp+60h] [rbp-89h] BYREF
  int v54; // [rsp+68h] [rbp-81h] BYREF
  __int64 v55; // [rsp+70h] [rbp-79h] BYREF
  __int64 v56; // [rsp+78h] [rbp-71h] BYREF
  __int64 v57; // [rsp+80h] [rbp-69h] BYREF
  __int64 v58; // [rsp+88h] [rbp-61h] BYREF
  ULONG_PTR v59; // [rsp+90h] [rbp-59h]
  unsigned __int16 v60[2]; // [rsp+98h] [rbp-51h] BYREF
  int v61; // [rsp+9Ch] [rbp-4Dh]
  int v62; // [rsp+A0h] [rbp-49h]
  int v63; // [rsp+A4h] [rbp-45h]
  _QWORD *v64; // [rsp+A8h] [rbp-41h]
  int v65; // [rsp+B0h] [rbp-39h]
  _QWORD v66[6]; // [rsp+B8h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-1h] BYREF

  v5 = 0LL;
  v57 = 0LL;
  v46 = 0;
  v51 = 0;
  v49 = 0LL;
  v50 = 0;
  v47 = 0;
  v8 = 2;
  if ( a2 != 48 )
    v8 = 23;
  v9 = a1;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v10 = 0LL;
    LOWORD(v48) = a4;
    v58 = a1;
    v11 = (unsigned __int8 *)&v58;
    v12 = 8LL;
    do
    {
      v13 = *v11++;
      v10 = v13 + 37 * v10;
      --v12;
    }
    while ( v12 );
    v14 = 4LL;
    v15 = a3;
    if ( a2 != 48 )
      v14 = 16LL;
    do
    {
      v16 = *v15++;
      v10 = v16 + 37 * v10;
      --v14;
    }
    while ( v14 );
    v17 = (unsigned __int8 *)&v48;
    v18 = 2LL;
    do
    {
      v19 = *v17++;
      v10 = v19 + 37 * v10;
      --v18;
    }
    while ( v18 );
    v20 = (v10 << gAleNumHashEntryBits) | 2;
    v59 = v20;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v5 = v49;
      v20 = v59;
      *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v30 = 4;
    }
    if ( !v20 )
      v20 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v20, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)v9
          && *((_WORD *)p_Signature + 20) == v8
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v32 = 16LL;
          if ( a2 == 48 )
            v32 = 4LL;
          if ( !memcmp(a3, (const void *)p_Signature[6], v32) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_15;
      }
      *a5 = (__int64)p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v5 = v49;
      }
      else
      {
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_15:
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v23, (unsigned int)"WfpAlepLookupPeerInformation", 37);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
    }
    if ( gWfpPerProContext )
    {
      v25 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v25 == 4 )
        *v25 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_23;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 224);
    if ( v27 && *(_QWORD *)(v27 + 64) )
    {
      *a5 = v27;
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 24));
      v5 = v49;
    }
  }
  if ( *a5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*a5, &v46, &v51);
    if ( IsShortnameExpansionValid )
      goto LABEL_23;
    if ( *a5 && !v46 )
      goto LABEL_41;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v66, 0, sizeof(v66));
  v53 = 0LL;
  if ( a2 == 48 )
  {
    v28 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_36;
    LODWORD(v66[1]) = 3;
    LOWORD(v66[0]) = 2;
    LODWORD(v66[2]) = _byteswap_ulong(*(_DWORD *)a3);
  }
  else
  {
    v28 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_36;
    LODWORD(v66[1]) = 11;
    LOWORD(v66[0]) = 2;
    v66[2] = a3;
  }
  v65 = -1;
  v64 = v66;
  HIDWORD(v66[0]) = 0;
  v62 = 2;
  v61 = 1;
  v60[0] = v28;
  v63 = 1;
  v34 = KfdEnumLayer(v28, v60, &v53, &v54);
  NextFilter = v34;
  if ( v34 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v35, "KfdEnumLayer", v34);
    goto LABEL_95;
  }
  if ( v54 )
  {
    v37 = *(_QWORD *)(v9 + 496);
    NextFilter = KfdGetNextFilter(&v53, &v55, &v56);
    if ( NextFilter >= 0 )
    {
      while ( 1 )
      {
        v38 = **(void ***)(*(_QWORD *)(v37 + 104) + 8LL);
        v39 = *(void **)(*(_QWORD *)(v55 + 32) + 16LL);
        if ( (unsigned int)WfpAleIsSystemSid(v38) )
        {
          if ( (unsigned int)WfpAleIsSystemSid(v39) )
            break;
        }
        if ( RtlEqualSid(v38, v39) )
          break;
        KfdDerefFilterContext(v56);
        NextFilter = KfdGetNextFilter(&v53, &v55, &v56);
        if ( NextFilter < 0 )
          goto LABEL_94;
      }
      IsShortnameExpansionValid = 0LL;
      v57 = 0LL;
      v40 = 0;
      v41 = *(_DWORD *)(v55 + 28);
      if ( v41 )
      {
        v42 = *(_QWORD *)(v55 + 32);
        while ( *(_WORD *)(v42 + 24LL * v40) != 3 )
        {
          if ( ++v40 >= v41 )
            goto LABEL_93;
        }
        v43 = *(_DWORD **)(v42 + 24LL * v40 + 16);
        v44 = WfpAleCopyPeerTargetName(
                (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                v43,
                v43,
                0,
                1,
                &v57);
        IsShortnameExpansionValid = v44;
        if ( v44 )
          WfpReportError(v44, (int)"WfpAleExtractPeerNameFromFilter");
      }
LABEL_93:
      KfdDerefFilterContext(v56);
LABEL_94:
      v9 = a1;
    }
LABEL_95:
    if ( NextFilter == -2147483622 )
      goto LABEL_38;
  }
LABEL_36:
  if ( v53 )
    KfdFreeEnumHandle();
LABEL_38:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, (int)"WfpFindPeerNameFromCache");
  }
  else
  {
    if ( !v57 )
      goto LABEL_102;
    v45 = WfpAleCreatePeerInformation(v57, &v49);
    v5 = v49;
    IsShortnameExpansionValid = v45;
    if ( !v45 )
    {
      if ( !v46 )
        goto LABEL_41;
      IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*a5, v49, &v50);
      if ( !IsShortnameExpansionValid )
      {
LABEL_102:
        if ( v46 && v50 )
        {
          WfpAleDerefPeerInformationFromEndpoint(v9, *a5);
          *a5 = v5;
          v29 = 1;
          v5 = 0LL;
          goto LABEL_42;
        }
LABEL_41:
        v29 = v47;
LABEL_42:
        if ( *a5 )
          *(_BYTE *)(*a5 + 2) = 1;
        else
          *a5 = v5;
        if ( !v51 && *a5 && (!v46 || v29) )
          *(_BYTE *)(*a5 + 1) = 1;
        return IsShortnameExpansionValid;
      }
    }
  }
LABEL_23:
  if ( *a5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(v9, *a5);
    *a5 = 0LL;
  }
  if ( v5 )
    WfpAleDerefPeerInformationFromEndpoint(v9, v5);
  if ( IsShortnameExpansionValid
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_ac6905453a70312829e4e7bde9bb830f_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      IsShortnameExpansionValid);
  }
  return IsShortnameExpansionValid;
}
