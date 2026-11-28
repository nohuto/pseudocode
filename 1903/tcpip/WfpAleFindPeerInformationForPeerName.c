/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C004BEE0
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpDetermineShortnameExpansion @ 0x1C00C22AC (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C5A64 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleCreatePeerInformation @ 0x1C01612F8 (WfpAleCreatePeerInformation.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C0161544 (WfpAleExtractPeerNameFromFilter.c)
 *     WfpAleIsEquivilentUser @ 0x1C0161640 (WfpAleIsEquivilentUser.c)
 *     WfpIsShortnameExpansionValid @ 0x1C0162600 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  ULONG_PTR **v5; // r14
  __int16 v8; // di
  ULONG_PTR *v9; // rsi
  __int16 v10; // r15
  __int64 v11; // rbx
  unsigned __int8 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int8 *v16; // rdx
  __int64 v17; // rax
  unsigned __int8 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  ULONG_PTR v21; // rbx
  unsigned __int8 CurrentIrql; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 IsShortnameExpansionValid; // rbx
  _DWORD *v25; // rcx
  __int64 v27; // rax
  unsigned __int16 v28; // di
  int v29; // ecx
  __int64 v30; // rcx
  void *v31; // rbx
  ULONG_PTR *p_Signature; // rdi
  size_t v33; // r8
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  int NextFilter; // edi
  __int64 v38; // r15
  __int64 v39; // rax
  int v40; // [rsp+38h] [rbp-A1h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+3Ch] [rbp-9Dh] BYREF
  __int64 v42; // [rsp+40h] [rbp-99h]
  ULONG_PTR *v43; // [rsp+48h] [rbp-91h] BYREF
  __int64 v44; // [rsp+50h] [rbp-89h] BYREF
  __int64 v45; // [rsp+58h] [rbp-81h] BYREF
  int v46; // [rsp+60h] [rbp-79h] BYREF
  __int64 v47; // [rsp+68h] [rbp-71h] BYREF
  __int64 v48; // [rsp+70h] [rbp-69h] BYREF
  __int64 v49; // [rsp+78h] [rbp-61h] BYREF
  __int64 v50; // [rsp+80h] [rbp-59h] BYREF
  _QWORD v51[4]; // [rsp+88h] [rbp-51h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-31h] BYREF
  _QWORD v53[13]; // [rsp+C0h] [rbp-19h] BYREF
  __int16 v54; // [rsp+138h] [rbp+5Fh] BYREF
  __int16 v55; // [rsp+140h] [rbp+67h]
  void *Buf1; // [rsp+148h] [rbp+6Fh]

  Buf1 = a3;
  v55 = a2;
  v5 = a5;
  v8 = a2;
  v49 = 0LL;
  v40 = 0;
  v9 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  LODWORD(v42) = 0;
  v10 = 2;
  if ( a2 != 48 )
    v10 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v54 = a4;
    v11 = 0LL;
    v50 = a1;
    *(_WORD *)&LockState.OldIrql = 0;
    v12 = (unsigned __int8 *)&v50;
    LockState.Flags = 0;
    v13 = 8LL;
    do
    {
      v14 = *v12++;
      v11 = v14 + 37 * v11;
      --v13;
    }
    while ( v13 );
    v15 = 4LL;
    v16 = a3;
    if ( v8 != 48 )
      v15 = 16LL;
    do
    {
      v17 = *v16++;
      v11 = v17 + 37 * v11;
      --v15;
    }
    while ( v15 );
    v18 = (unsigned __int8 *)&v54;
    v19 = 2LL;
    do
    {
      v20 = *v18++;
      v11 = v20 + 37 * v11;
      --v19;
    }
    while ( v19 );
    v21 = (v11 << gAleNumHashEntryBits) | 2;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v30 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v9 = v43;
      *(_QWORD *)(v30 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v30 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v21, &Context);
    if ( NextEntryHashTable )
    {
      v31 = Buf1;
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
          && *((_WORD *)p_Signature + 20) == v10
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v33 = 16LL;
          if ( v55 == 48 )
            v33 = 4LL;
          if ( !memcmp(v31, (const void *)p_Signature[6], v33) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_13;
      }
      *v5 = p_Signature;
      IsShortnameExpansionValid = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v9 = v43;
      }
      else
      {
        IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v34, (int)"WfpAleAcquirePeerInformation", -1073741275);
      }
    }
    else
    {
LABEL_13:
      IsShortnameExpansionValid = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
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
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( IsShortnameExpansionValid )
      goto LABEL_21;
    v8 = v55;
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 224);
    if ( v27 && *(_QWORD *)(v27 + 64) )
    {
      *a5 = (ULONG_PTR *)v27;
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 24));
      v9 = v43;
    }
  }
  if ( *v5 )
  {
    IsShortnameExpansionValid = WfpDetermineShortnameExpansion(*v5, &v40, (char *)&v44 + 4);
    if ( IsShortnameExpansionValid )
      goto LABEL_21;
    if ( !v40 && *v5 )
      goto LABEL_39;
  }
  IsShortnameExpansionValid = 0LL;
  memset(v51, 0, sizeof(v51));
  memset(v53, 0, 0x30uLL);
  v45 = 0LL;
  if ( v8 == 48 )
  {
    v28 = 60;
    if ( (unsigned int)KfdIsLayerEmpty(60LL) )
      goto LABEL_34;
    LODWORD(v53[1]) = 3;
    LOWORD(v53[0]) = 2;
    LODWORD(v53[2]) = _byteswap_ulong(*(_DWORD *)Buf1);
  }
  else
  {
    v28 = 61;
    if ( (unsigned int)KfdIsLayerEmpty(61LL) )
      goto LABEL_34;
    LODWORD(v53[1]) = 11;
    LOWORD(v53[0]) = 2;
    v53[2] = Buf1;
  }
  LODWORD(v51[3]) = -1;
  v51[2] = v53;
  HIDWORD(v53[0]) = 0;
  v51[1] = 0x100000002LL;
  HIDWORD(v51[0]) = 1;
  LOWORD(v51[0]) = v28;
  v35 = KfdEnumLayer(v28, v51, &v45, &v46);
  NextFilter = v35;
  if ( v35 )
  {
    IsShortnameExpansionValid = WfpReportSysErrorAsNtStatus(v36, (int)"KfdEnumLayer", v35);
    goto LABEL_89;
  }
  if ( v46 )
  {
    v38 = *(_QWORD *)(a1 + 496);
    while ( 1 )
    {
      NextFilter = KfdGetNextFilter(&v45, &v47, &v48);
      if ( NextFilter < 0 )
        break;
      if ( (unsigned int)WfpAleIsEquivilentUser(**(PSID **)(*(_QWORD *)(v38 + 144) + 8LL)) )
      {
        IsShortnameExpansionValid = WfpAleExtractPeerNameFromFilter(v47, &v49);
        KfdDerefFilterContext(v48);
        break;
      }
      KfdDerefFilterContext(v48);
    }
LABEL_89:
    if ( NextFilter == -2147483622 )
      goto LABEL_36;
  }
LABEL_34:
  if ( v45 )
    KfdFreeEnumHandle();
LABEL_36:
  if ( IsShortnameExpansionValid )
  {
    WfpReportError(IsShortnameExpansionValid, (int)"WfpFindPeerNameFromCache");
  }
  else
  {
    if ( !v49 )
      goto LABEL_56;
    v39 = WfpAleCreatePeerInformation(v49, &v43);
    v9 = v43;
    IsShortnameExpansionValid = v39;
    if ( !v39 )
    {
      if ( !v40 )
        goto LABEL_39;
      IsShortnameExpansionValid = WfpIsShortnameExpansionValid(*v5, v43, &v44);
      if ( !IsShortnameExpansionValid )
      {
LABEL_56:
        if ( v40 && (_DWORD)v44 )
        {
          WfpAleDerefPeerInformationFromEndpoint(a1);
          *v5 = v9;
          v29 = 1;
          v9 = 0LL;
          goto LABEL_40;
        }
LABEL_39:
        v29 = v42;
LABEL_40:
        if ( *v5 )
          *((_BYTE *)*v5 + 2) = 1;
        else
          *v5 = v9;
        if ( !HIDWORD(v44) && *v5 && (!v40 || v29) )
          *((_BYTE *)*v5 + 1) = 1;
        return IsShortnameExpansionValid;
      }
    }
  }
LABEL_21:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1);
    *v5 = 0LL;
  }
  if ( v9 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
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
