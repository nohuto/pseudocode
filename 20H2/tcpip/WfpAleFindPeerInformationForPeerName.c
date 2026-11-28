/*
 * XREFs of WfpAleFindPeerInformationForPeerName @ 0x1C00180FC
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpFindPeerNameFromCache @ 0x1C0085280 (WfpFindPeerNameFromCache.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpDetermineShortnameExpansion @ 0x1C00884A4 (WfpDetermineShortnameExpansion.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0088810 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     WfpAleCreatePeerInformation @ 0x1C01343D0 (WfpAleCreatePeerInformation.c)
 *     WfpIsShortnameExpansionValid @ 0x1C01356B0 (WfpIsShortnameExpansionValid.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAleFindPeerInformationForPeerName(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        ULONG_PTR **a5)
{
  ULONG_PTR **v5; // r14
  unsigned __int16 v8; // di
  ULONG_PTR *v9; // rsi
  __int16 v10; // r12
  __int64 v11; // rax
  __int64 PeerNameFromCache; // rbx
  int v13; // ecx
  __int64 v15; // rbx
  unsigned __int8 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int8 *v20; // rdx
  __int64 v21; // rax
  unsigned __int8 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  ULONG_PTR v25; // rbx
  unsigned __int8 CurrentIrql; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  unsigned __int16 v30; // bx
  ULONG_PTR *p_Signature; // rdi
  size_t v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // [rsp+30h] [rbp-50h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+34h] [rbp-4Ch] BYREF
  int v37; // [rsp+38h] [rbp-48h]
  ULONG_PTR *v38; // [rsp+40h] [rbp-40h] BYREF
  int v39; // [rsp+48h] [rbp-38h] BYREF
  int v40; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v41; // [rsp+50h] [rbp-30h] BYREF
  __int64 v42; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF
  __int16 v44; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int16 v45; // [rsp+C8h] [rbp+48h]
  void *Buf1; // [rsp+D0h] [rbp+50h]

  Buf1 = a3;
  v45 = a2;
  v5 = a5;
  v41 = 0LL;
  v8 = a2;
  v35 = 0;
  v40 = 0;
  v9 = 0LL;
  v38 = 0LL;
  v10 = 2;
  v39 = 0;
  v37 = 0;
  if ( a2 != 48 )
    v10 = 23;
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v44 = a4;
    v15 = 0LL;
    v42 = a1;
    *(_WORD *)&LockState.OldIrql = 0;
    v16 = (unsigned __int8 *)&v42;
    LockState.Flags = 0;
    v17 = 8LL;
    do
    {
      v18 = *v16++;
      v15 = v18 + 37 * v15;
      --v17;
    }
    while ( v17 );
    v19 = 4LL;
    v20 = a3;
    if ( v8 != 48 )
      v19 = 16LL;
    do
    {
      v21 = *v20++;
      v15 = v21 + 37 * v15;
      --v19;
    }
    while ( v19 );
    v22 = (unsigned __int8 *)&v44;
    v23 = 2LL;
    do
    {
      v24 = *v22++;
      v15 = v24 + 37 * v15;
      --v23;
    }
    while ( v23 );
    v25 = (v15 << gAleNumHashEntryBits) | 2;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v29 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v9 = v38;
      *(_QWORD *)(v29 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v29 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v25, &Context);
    if ( NextEntryHashTable )
    {
      v30 = v45;
      while ( 1 )
      {
        p_Signature = &NextEntryHashTable[-4].Signature;
        if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)a1
          && *((_WORD *)p_Signature + 20) == v10
          && *((_WORD *)p_Signature + 28) == a4 )
        {
          v32 = 16LL;
          if ( v30 == 48 )
            v32 = 4LL;
          if ( !memcmp(Buf1, (const void *)p_Signature[6], v32) )
            break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_25;
      }
      *v5 = p_Signature;
      PeerNameFromCache = 0LL;
      if ( p_Signature[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 6);
        v9 = v38;
      }
      else
      {
        PeerNameFromCache = WfpReportSysErrorAsNtStatus(v33, "WfpAleAcquirePeerInformation", -1073741275LL);
      }
    }
    else
    {
LABEL_25:
      PeerNameFromCache = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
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
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupPeerInformation",
          37);
      }
    }
    if ( gWfpPerProContext )
    {
      v28 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v28 == 4 )
        *v28 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( PeerNameFromCache )
      goto LABEL_33;
    v8 = v45;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 224);
    if ( v11 && *(_QWORD *)(v11 + 64) )
    {
      *a5 = (ULONG_PTR *)v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 24));
      v9 = v38;
    }
  }
  if ( *v5 )
  {
    PeerNameFromCache = WfpDetermineShortnameExpansion(*v5, &v35, &v40);
    if ( PeerNameFromCache )
      goto LABEL_33;
    if ( !v35 && *v5 )
      goto LABEL_10;
  }
  PeerNameFromCache = WfpFindPeerNameFromCache(a1, v8, Buf1, &v41);
  if ( !PeerNameFromCache )
  {
    if ( !v41 )
      goto LABEL_51;
    v34 = WfpAleCreatePeerInformation(v41, &v38);
    v9 = v38;
    PeerNameFromCache = v34;
    if ( !v34 )
    {
      if ( !v35 )
        goto LABEL_10;
      PeerNameFromCache = WfpIsShortnameExpansionValid(*v5, v38, &v39);
      if ( !PeerNameFromCache )
      {
LABEL_51:
        if ( v35 && v39 )
        {
          WfpAleDerefPeerInformationFromEndpoint(a1);
          *v5 = v9;
          v13 = 1;
          v9 = 0LL;
          goto LABEL_11;
        }
LABEL_10:
        v13 = v37;
LABEL_11:
        if ( *v5 )
          *((_BYTE *)*v5 + 2) = 1;
        else
          *v5 = v9;
        if ( !v40 && *v5 && (!v35 || v13) )
          *((_BYTE *)*v5 + 1) = 1;
        return PeerNameFromCache;
      }
    }
  }
LABEL_33:
  if ( *v5 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1);
    *v5 = 0LL;
  }
  if ( v9 )
    WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( PeerNameFromCache
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAleFindPeerInformationForPeerName",
      PeerNameFromCache);
  }
  return PeerNameFromCache;
}
