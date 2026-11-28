/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0002BC0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C001B13C (WfpAleCaptureSecurityInformation.c)
 *     WfpAleCaptureTokenInformation @ 0x1C0085C94 (WfpAleCaptureTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0141610 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C00041F0 (WfpAleFreeTokenInformation.c)
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0019D7C (WfpAleModifyFlagsAtomic.c)
 *     QueryAttributes @ 0x1C001ACF4 (QueryAttributes.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A7140 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A7580 (WfpAleAcquireTokenInformationEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 *     RtlUShortAdd @ 0x1C01B16D0 (RtlUShortAdd.c)
 *     SrpGetEnterpriseContext @ 0x1C01B1818 (SrpGetEnterpriseContext.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022B510 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B654 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        HANDLE TokenHandle,
        HANDLE a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  HANDLE v5; // rdi
  HANDLE v6; // r13
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  _DWORD *v15; // r14
  __int64 v16; // rdx
  PCUNICODE_STRING v17; // r12
  NTSTATUS v18; // eax
  __int64 v19; // rbx
  ULONG v20; // ecx
  unsigned int v21; // edx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  ULONG v25; // ebx
  SIZE_T v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // eax
  __int64 v33; // rcx
  unsigned int *v34; // rsi
  unsigned int v35; // edi
  __int64 v36; // r15
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r13
  unsigned int v43; // edi
  int *v44; // rax
  unsigned int v45; // esi
  PSID *v46; // rbx
  BOOLEAN v47; // al
  char v48; // cl
  _WORD *v49; // r15
  __int64 v50; // rcx
  NTSTATUS EnterpriseContext; // eax
  __int64 v52; // rcx
  unsigned __int16 *v53; // rsi
  NTSTATUS v54; // edi
  int v55; // eax
  _QWORD *v56; // rbx
  unsigned __int64 *v57; // r12
  __int64 v58; // r15
  int v59; // eax
  _QWORD *v60; // rbx
  unsigned int v61; // esi
  __int64 v62; // r9
  unsigned int v63; // ebx
  PCUNICODE_STRING v64; // r15
  _QWORD *v65; // r13
  unsigned int v66; // r12d
  __int64 v67; // r15
  unsigned __int64 v68; // r12
  PVOID v69; // rbx
  _DWORD *v70; // rdx
  unsigned int v71; // esi
  USHORT *p_Length; // r10
  USHORT v73; // cx
  unsigned int v74; // r9d
  __int64 v75; // r10
  int v76; // r11d
  unsigned int v77; // eax
  size_t v78; // r15
  char *PoolWithTag; // rax
  char *v80; // rsi
  _UNICODE_STRING *v81; // r15
  char *v82; // r12
  PCUNICODE_STRING v83; // rsi
  size_t v84; // rbx
  unsigned __int16 *v85; // rax
  void **v86; // rbx
  unsigned int v87; // edx
  char *v88; // r15
  __int64 v89; // rdi
  __int64 v90; // rbx
  ULONG_PTR v91; // r12
  unsigned __int8 CurrentIrql; // si
  __int64 v93; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  char v98; // al
  ULONG_PTR v99; // r8
  __int64 v100; // rcx
  __int64 v101; // rax
  _DWORD *v102; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v105; // [rsp+38h] [rbp-C8h] BYREF
  USHORT pusResult; // [rsp+40h] [rbp-C0h] BYREF
  char *v107; // [rsp+48h] [rbp-B8h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  ULONG TokenInformationLength; // [rsp+54h] [rbp-ACh] BYREF
  int v110; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v111; // [rsp+60h] [rbp-A0h]
  PCUNICODE_STRING SourceString; // [rsp+68h] [rbp-98h]
  ULONG ReturnLength; // [rsp+70h] [rbp-90h] BYREF
  int v114; // [rsp+74h] [rbp-8Ch]
  __int64 *v115; // [rsp+78h] [rbp-88h]
  PVOID v116; // [rsp+80h] [rbp-80h] BYREF
  PVOID v117; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v118; // [rsp+90h] [rbp-70h]
  HANDLE TokenHandlea; // [rsp+98h] [rbp-68h]
  ULONG v120; // [rsp+A0h] [rbp-60h]
  int v121; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v122; // [rsp+A8h] [rbp-58h]
  PVOID v123; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v124; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 *v126; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v127; // [rsp+D0h] [rbp-30h]
  PCUNICODE_STRING v128; // [rsp+D8h] [rbp-28h]
  _WORD *v129; // [rsp+E0h] [rbp-20h]
  __int64 *v130; // [rsp+E8h] [rbp-18h]
  _BYTE *v131; // [rsp+F0h] [rbp-10h]
  _QWORD *v132; // [rsp+F8h] [rbp-8h]
  __int128 v133; // [rsp+100h] [rbp+0h] BYREF
  PCUNICODE_STRING v134; // [rsp+110h] [rbp+10h]
  __int64 v135; // [rsp+118h] [rbp+18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+120h] [rbp+20h] BYREF
  __int64 v137; // [rsp+138h] [rbp+38h]
  __int64 v138; // [rsp+140h] [rbp+40h]
  __int64 v139; // [rsp+148h] [rbp+48h] BYREF
  __int64 v140; // [rsp+150h] [rbp+50h] BYREF

  v5 = a2;
  TokenHandlea = a2;
  v6 = TokenHandle;
  v111 = (unsigned __int64)TokenHandle;
  *a4 = 0LL;
  v132 = a4;
  *a5 = 1;
  v131 = a5;
  v107 = 0LL;
  v8 = WfpAleAcquireTokenInformationEx(a3, &v107);
  v9 = v8;
  if ( (_DWORD)v8 != -1073741275 )
  {
    v15 = v107;
    if ( v8 )
      goto LABEL_201;
    goto LABEL_200;
  }
  v121 = 0;
  v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v11 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v12 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v10 < *(_DWORD *)tokenInformationLookasideList )
    v12 = v10;
  v13 = *(_QWORD *)(v11 + 8 * v12);
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v11 + 8 * v12));
  ++*(_DWORD *)(v13 + 20);
  v105 = (ULONG_PTR)ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
  v15 = (_DWORD *)v105;
  if ( !v105 )
  {
    v16 = *(unsigned int *)(v13 + 44);
    ++*(_DWORD *)(v13 + 24);
    v15 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v13 + 48))(
                      *(unsigned int *)(v13 + 36),
                      v16,
                      *(unsigned int *)(v13 + 40),
                      v13);
    v105 = (ULONG_PTR)v15;
  }
  v107 = (char *)v15;
  if ( v15 )
    v9 = 0LL;
  else
    v9 = WfpReportSysErrorAsNtStatus(v14, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v9 )
  {
    WfpReportError(v9, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_201;
  }
  memset(v15, 0, aleTokenInformationDefaultSize);
  v17 = (PCUNICODE_STRING)(v15 + 50);
  v15[7] |= 1u;
  SourceString = (PCUNICODE_STRING)(v15 + 50);
  v9 = 0LL;
  TokenInformationLength = 0;
  v18 = ZwQueryInformationToken(v5, TokenAccessInformation, v15 + 50, 0x800u, &TokenInformationLength);
  v19 = v18;
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"ZwQueryInformationToken",
        v18);
    }
    v9 = v19;
  }
  v20 = TokenInformationLength;
  v120 = TokenInformationLength;
  if ( (_DWORD)v9 != -1073741789 )
  {
LABEL_34:
    if ( v9 )
      goto LABEL_201;
    *v15 = 1399155777;
    *(_QWORD *)(v15 + 1) = *a3;
    v31 = a3[1];
    v130 = (__int64 *)(v15 + 1);
    *(_QWORD *)(v15 + 3) = v31;
    v115 = (__int64 *)(v15 + 3);
    *((_QWORD *)v15 + 7) = v5;
    v15[16] = v20;
    v32 = SeTokenFromAccessInformation(
            v17,
            (char *)v15 + ((v20 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 200,
            (unsigned int)accessTokenSize,
            &v121);
    if ( v32 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v33, "SeTokenFromAccessInformation", v32);
      goto LABEL_201;
    }
    v34 = *(unsigned int **)&v17->Length;
    v35 = 0;
    if ( **(_DWORD **)&v17->Length )
    {
      do
      {
        v36 = *((_QWORD *)v34 + 1);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v36 + 16LL * v35)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v36 + 16LL * v35), 0) == 80 )
          {
            v37 = *((_QWORD *)v34 + 1);
            v38 = *(_DWORD *)(v37 + 16LL * v35 + 8);
            if ( (v38 & 0x10) == 0 )
              *(_DWORD *)(v37 + 16LL * v35 + 8) = v38 | 4;
          }
        }
        ++v35;
      }
      while ( v35 < *v34 );
      v15 = (_DWORD *)v105;
      v6 = (HANDLE)v111;
    }
    if ( v15[58] == 1 )
      WfpAleModifyFlagsAtomic(v15 + 7, 4u, 1);
    if ( v6 )
    {
      v9 = WfpAleAcquirePackageIdentityFromToken(v6);
      if ( v9 )
        goto LABEL_201;
      WfpAleAcquireFqbnFromToken(v6, v15);
      if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v40, v39, v41) )
        WfpAleGetPolicyAppIdTagFromToken(v6, v15);
    }
    LODWORD(v42) = 0;
    *((_BYTE *)v15 + 144) = 0;
    v43 = 0;
    v44 = *(int **)&v17[4].Length;
    v45 = *v44;
    v46 = (PSID *)*((_QWORD *)v44 + 1);
    if ( *v44 )
    {
      do
      {
        if ( RtlEqualSid(*v46, &unk_1C01CC450) == 1 )
          *((_BYTE *)v15 + 144) |= 1u;
        if ( RtlEqualSid(*v46, &unk_1C01CC440) == 1 )
          *((_BYTE *)v15 + 144) |= 2u;
        v47 = RtlEqualSid(*v46, &unk_1C01CC430);
        v48 = *((_BYTE *)v15 + 144);
        if ( v47 == 1 )
        {
          v48 |= 4u;
          *((_BYTE *)v15 + 144) = v48;
        }
        if ( (v48 & 7) == 7 )
          break;
        ++v43;
        v46 += 2;
      }
      while ( v43 < v45 );
      v17 = SourceString;
    }
    v49 = v15 + 38;
    NewIrql = 0;
    v114 = 0;
    v118 = 0LL;
    *(_OWORD *)(v15 + 38) = 0LL;
    *((_QWORD *)v15 + 21) = 0LL;
    v116 = 0LL;
    v129 = v15 + 38;
    if ( KeGetCurrentIrql() != 2 )
    {
      NewIrql = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v50 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v15 = v107;
        v105 = (ULONG_PTR)v107;
        *(_QWORD *)(v50 + 8) = MEMORY[0xFFFFF78000000008];
        v118 = (unsigned __int16 *)v116;
        *(_DWORD *)v50 = 5;
      }
      v114 = 1;
    }
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_161;
    if ( !v17 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(1LL, &v116);
      v53 = (unsigned __int16 *)v116;
      v54 = EnterpriseContext;
LABEL_121:
      if ( v114 )
      {
        if ( gWfpPerProContext )
        {
          v70 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( (unsigned int)(*v70 - 4) <= 1 )
            *v70 = 0;
        }
        KeLowerIrql(NewIrql);
      }
      if ( v54 )
      {
        WfpReportSysErrorAsNtStatus(v52, "SrpGetEnterpriseContextTokenAccessInformation", (unsigned int)v54);
      }
      else
      {
        *((_QWORD *)v15 + 21) = *((_QWORD *)v53 + 1);
        if ( *((_DWORD *)v53 + 1) )
        {
          v86 = (void **)(v15 + 40);
          if ( !WfpPoolAllocNonPaged(v53[8] + 2LL, 0x45656C41u, (_QWORD *)v15 + 20) )
          {
            memmove(*v86, *((const void **)v53 + 3), v53[8]);
            v87 = v53[8];
            *v49 = v87;
            *((_WORD *)v15 + 77) = v53[9];
            *((_WORD *)*v86 + ((unsigned __int64)v87 >> 1)) = 0;
          }
        }
      }
      if ( v53 )
        ExFreePoolWithTag(v53, 0);
LABEL_161:
      v105 = 0LL;
      *(_WORD *)&LockState.OldIrql = 0;
      v88 = 0LL;
      v89 = *v130;
      v90 = *v115;
      v139 = *v130;
      v140 = v90;
      LockState.Flags = 0;
      WfpUpdateHash(&v139, 8LL, &v105);
      WfpUpdateHash(&v140, 8LL, &v105);
      v91 = (v105 << gAleNumHashEntryBits) | 4;
      v105 = v91;
      *((_QWORD *)v15 + 11) = v91;
      CurrentIrql = KeGetCurrentIrql();
      NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
      if ( CurrentIrql != 2 && gWfpPerProContext )
      {
        v93 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v15 = v107;
        v91 = v105;
        LODWORD(v90) = v140;
        LODWORD(v89) = v139;
        *(_QWORD *)(v93 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v93 = 4;
      }
      v9 = 0LL;
      memset(&Context, 0, sizeof(Context));
      if ( !v91 )
        v91 = -1LL;
      for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v91, &Context);
            i;
            i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
      {
        v95 = i - 3;
        v96 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
        v97 = *(__int64 *)((char *)&i[-3].Linkage.Blink + 4);
        v137 = v96;
        v138 = v97;
        if ( (_DWORD)v96 == (_DWORD)v89
          && __PAIR64__(v97, HIDWORD(v96)) == __PAIR64__(v90, HIDWORD(v139))
          && HIDWORD(v97) == HIDWORD(v140) )
        {
          v88 = (char *)v95;
          goto LABEL_181;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
      v9 = -1073741275LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
LABEL_181:
      if ( (_DWORD)v9 == -1073741275
        || v88 && (v115 = (__int64 *)(v88 + 32), v98 = WfpAleIncrementWaitRefEx(v88 + 32, 1LL), v15 = v107, !v98) )
      {
        v9 = 0LL;
        v99 = *((_QWORD *)v15 + 11);
        if ( !v99 )
        {
          v99 = -1LL;
          *((_QWORD *)v15 + 11) = -1LL;
        }
        if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v15 + 3, v99, 0LL) )
        {
          v101 = WfpReportSysErrorAsNtStatus(v100, "RtlCreateHashTable", 3221225495LL);
          v9 = v101;
          if ( v101 )
            WfpReportError(v101, (int)"WfpHashtableInsert");
        }
        if ( !v9 )
        {
          LOBYTE(v42) = 1;
          v88 = v107;
          *(_QWORD *)(v107 + 20) = _InterlockedIncrement64(&gAleUserTokenInformationId);
          *((_QWORD *)v88 + 6) = WfpAlepTokenInformationCleanup;
          v115 = (__int64 *)(v88 + 32);
          v15 = v107;
          *((_DWORD *)v88 + 8) = 1;
          *((_WORD *)v88 + 18) = 1;
          *((_QWORD *)v88 + 5) = v88;
          *((_DWORD *)v88 + 8) += 4;
        }
      }
      if ( gWfpPerProContext )
      {
        v102 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v102 == 4 )
          *v102 = 0;
      }
      NdisReleaseRWLock(gAleHashtableLock, &LockState);
      if ( v9 )
      {
        WfpReportError(v9, (int)"WfpAleInsertTokenInformation");
        goto LABEL_201;
      }
      if ( (_BYTE)v42 )
      {
        *v131 = 0;
      }
      else
      {
        WfpAleFreeTokenInformation((__int64)v15);
        v15 = v88;
      }
LABEL_200:
      *v132 = v15;
      v15 = 0LL;
      goto LABEL_201;
    }
    v134 = v17;
    v111 = 0LL;
    v127 = 0LL;
    v135 = 0LL;
    v117 = 0LL;
    v133 = 0LL;
    P = 0LL;
    v55 = QueryAttributes(&v133, 1LL, &P);
    v56 = P;
    v54 = v55;
    if ( v55 >= 0 )
    {
      v126 = 0LL;
      v57 = 0LL;
      if ( !P )
        goto LABEL_81;
      v52 = 0LL;
      if ( *((_DWORD *)P + 1) )
      {
        do
        {
          v58 = v56[1];
          if ( *(_DWORD *)(v58 + 40LL * (unsigned int)v42 + 24) && *(_QWORD *)(v58 + 40LL * (unsigned int)v42 + 32) )
          {
            if ( (*(_WORD *)(v58 + 40LL * (unsigned int)v42) & 0xFFFE) == 0x22
              && RtlCompareMemory(
                   *(const void **)(v58 + 40LL * (unsigned int)v42 + 8),
                   L"EDP://PolicyFlags",
                   *(unsigned __int16 *)(v58 + 40LL * (unsigned int)v42)) == *(unsigned __int16 *)(v58
                                                                                                 + 40LL
                                                                                                 * (unsigned int)v42) )
            {
              v57 = *(unsigned __int64 **)(v58 + 40LL * (unsigned int)v42 + 32);
            }
            v52 = 0LL;
          }
          LODWORD(v42) = v42 + 1;
        }
        while ( (unsigned int)v42 < *((_DWORD *)v56 + 1) );
        v15 = (_DWORD *)v105;
        LOBYTE(v42) = 0;
        v126 = v57;
        if ( v57 )
        {
          v111 = *v57;
          v127 = v111;
        }
      }
    }
    if ( v56 )
      ExFreePoolWithTag(v56, 0);
LABEL_81:
    if ( v54 < 0 )
      goto LABEL_120;
    v124 = 0LL;
    v59 = QueryAttributes(&v133, 8LL, &v124);
    v60 = v124;
    v54 = v59;
    if ( v59 >= 0 )
    {
      if ( !v124 )
        goto LABEL_93;
      v61 = 0;
      if ( *((_DWORD *)v124 + 1) )
      {
        do
        {
          v62 = v60[1];
          v52 = 5LL * v61;
          if ( *(_DWORD *)(v62 + 40LL * v61 + 24)
            && *(_QWORD *)(v62 + 40LL * v61 + 32)
            && (*(_WORD *)(v62 + 40LL * v61) & 0xFFFE) == 0x2A )
          {
            RtlCompareMemory(
              *(const void **)(v62 + 40LL * v61 + 8),
              L"EDP://EvaluationFlags",
              *(unsigned __int16 *)(v62 + 40LL * v61));
          }
          ++v61;
        }
        while ( v61 < *((_DWORD *)v60 + 1) );
        v15 = (_DWORD *)v105;
      }
    }
    if ( v60 )
      ExFreePoolWithTag(v60, 0);
LABEL_93:
    if ( v54 >= 0 )
    {
      v63 = 0;
      v123 = 0LL;
      v122 = 0;
      TokenHandlea = 0LL;
      SourceString = 0LL;
      v64 = 0LL;
      v128 = 0LL;
      v110 = QueryAttributes(&v133, 2LL, &v123);
      v54 = v110;
      if ( v110 < 0 )
      {
        v52 = (__int64)v123;
        if ( v123 )
          ExFreePoolWithTag(v123, 0);
      }
      else
      {
        v65 = v123;
        v52 = 0LL;
        TokenHandlea = v123;
        if ( v123 )
        {
          v66 = 0;
          if ( *((_DWORD *)v123 + 1) )
          {
            do
            {
              v67 = v65[1];
              if ( *(_DWORD *)(v67 + 40LL * v66 + 24) && *(_QWORD *)(v67 + 40LL * v66 + 32) )
              {
                if ( (*(_WORD *)(v67 + 40LL * v66) & 0xFFFE) == 0x26
                  && RtlCompareMemory(
                       *(const void **)(v67 + 40LL * v66 + 8),
                       L"EDP://EnterpriseIds",
                       *(unsigned __int16 *)(v67 + 40LL * v66)) == *(unsigned __int16 *)(v67 + 40LL * v66) )
                {
                  v63 = *(_DWORD *)(v67 + 40LL * v66 + 24);
                  SourceString = *(PCUNICODE_STRING *)(v67 + 40LL * v66 + 32);
                  v128 = SourceString;
                }
                v52 = 0LL;
              }
              ++v66;
            }
            while ( v66 < *((_DWORD *)v65 + 1) );
            v15 = (_DWORD *)v105;
            v54 = v110;
            v64 = SourceString;
            v122 = v63;
          }
        }
        LOBYTE(v42) = 0;
      }
      if ( v54 < 0 )
        goto LABEL_114;
      if ( v63 && !v64 )
      {
        v54 = -1073741811;
LABEL_153:
        v85 = v118;
        v69 = v117;
        if ( v54 >= 0 )
          v85 = (unsigned __int16 *)v117;
        v118 = v85;
        v116 = v85;
        goto LABEL_115;
      }
      v68 = v111;
      if ( (v111 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
      {
        v54 = -1073741811;
LABEL_114:
        v69 = v117;
LABEL_115:
        if ( TokenHandlea )
          ExFreePoolWithTag(TokenHandlea, 0);
        if ( v54 < 0 && v69 )
          ExFreePoolWithTag(v69, 0);
        goto LABEL_120;
      }
      if ( !v63 && (v111 & 1) == 0 && (v111 & 0xA) != 0 )
        v68 = v111 & 0xFFFFFFFFFFFFFFF5uLL;
      v71 = 0;
      if ( v63 && v64 )
      {
        if ( 16 * (unsigned __int64)v63 > 0xFFFFFFFF )
          goto LABEL_152;
        p_Length = &v64->Length;
        while ( 1 )
        {
          v73 = *p_Length;
          pusResult = 0;
          v54 = RtlUShortAdd(v73, 2u, &pusResult);
          if ( v54 < 0 )
            break;
          v52 = v74 + pusResult;
          if ( (unsigned int)v52 < v74 )
            goto LABEL_152;
          p_Length = (USHORT *)(v75 + 16);
          if ( v76 + 1 >= v63 )
          {
            v71 = v74 + pusResult;
            goto LABEL_140;
          }
        }
      }
      else
      {
LABEL_140:
        v54 = 0;
      }
      if ( v54 < 0 )
        goto LABEL_153;
      v77 = v71 + 32;
      if ( v71 + 32 >= v71 )
      {
        v110 = 0;
        v54 = 0;
        if ( v63 )
          v77 = v71 + 16;
        v78 = v77;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v77, 0x74436E45u);
        v111 = (unsigned __int64)PoolWithTag;
        v80 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v78);
          *((_QWORD *)v80 + 1) = v68;
          v81 = (_UNICODE_STRING *)(v80 + 16);
          *(_DWORD *)v80 = 1;
          v82 = &v80[16 * v63 + 16];
          *((_DWORD *)v80 + 1) = v63;
          if ( v63 )
          {
            v83 = SourceString;
            v42 = v63;
            do
            {
              v84 = (unsigned __int16)(v83->Length + 2);
              memset(v82, 0, v84);
              v81->Length = 0;
              v81->MaximumLength = v84;
              v81->Buffer = (PWCH)v82;
              RtlCopyUnicodeString(v81, v83);
              v82 += v84;
              ++v81;
              ++v83;
              --v42;
            }
            while ( v42 );
            v15 = (_DWORD *)v105;
            v54 = v110;
            v80 = (char *)v111;
          }
          v117 = v80;
        }
        else
        {
          v54 = -1073741801;
        }
        goto LABEL_153;
      }
LABEL_152:
      v54 = -1073741675;
      goto LABEL_153;
    }
LABEL_120:
    v53 = v118;
    v49 = v129;
    goto LABEL_121;
  }
  v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v22 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v23 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  if ( v21 < *(_DWORD *)tokenInformationLookasideList )
    v23 = v21;
  v24 = *(_QWORD *)(v22 + 8 * v23);
  if ( !*(_BYTE *)(v24 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v22 + 8 * v23));
  ++*(_DWORD *)(v24 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, (PSLIST_ENTRY)v15);
  }
  else
  {
    ++*(_DWORD *)(v24 + 32);
    (*(void (__fastcall **)(_DWORD *, __int64))(v24 + 56))(v15, v24);
  }
  v25 = TokenInformationLength;
  v9 = 0LL;
  v26 = accessTokenSize + 200 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
  v105 = (ULONG_PTR)ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x53656C41u);
  v15 = (_DWORD *)v105;
  v107 = (char *)v105;
  if ( !v105 )
  {
    v28 = WfpReportSysErrorAsNtStatus(v27, "ExAllocatePoolWithTag", 3221225495LL);
    v9 = v28;
    if ( v28 )
      WfpReportError(v28, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v9 )
  {
    memset((void *)v105, 0, v26);
    v5 = TokenHandlea;
    v17 = (PCUNICODE_STRING)(v105 + 200);
    SourceString = (PCUNICODE_STRING)(v105 + 200);
    v9 = 0LL;
    ReturnLength = 0;
    v29 = ZwQueryInformationToken(TokenHandlea, TokenAccessInformation, (PVOID)(v105 + 200), v25, &ReturnLength);
    if ( v29 )
      v9 = WfpReportSysErrorAsNtStatus(v30, "ZwQueryInformationToken", v29);
    v20 = ReturnLength;
    v120 = ReturnLength;
    goto LABEL_34;
  }
LABEL_201:
  if ( v15 )
    WfpAleFreeTokenInformation((__int64)v15);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAleAcquireTokenInformationFromToken");
  return v9;
}
