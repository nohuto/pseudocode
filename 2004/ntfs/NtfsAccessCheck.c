/*
 * XREFs of NtfsAccessCheck @ 0x1C0157080
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00D3018 (NtfsGetReparsePointValue.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsCheckExistingFile @ 0x1C0156C90 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00071DC (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017C18 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C004CAB4 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1C015A0B0 (TxfAccessCheck.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C0240E0C (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C025CBC0 (TxfSetupTransactionContextForCreate.c)
 *     TxfSetupTransactionForAuditing @ 0x1C025CCE0 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  GUID *v10; // rsi
  __int64 v11; // r15
  struct _ACCESS_STATE *AccessState; // rbx
  __int64 v13; // rdx
  int v14; // edi
  BOOLEAN AccessGranted; // r12
  char *v16; // rcx
  char v17; // al
  char v18; // r14
  char v19; // r13
  __int64 v20; // r12
  __int64 v21; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v23; // r14
  int v24; // eax
  char v25; // al
  __int64 v26; // r11
  __int64 v27; // rcx
  unsigned __int16 *p_Length; // r8
  bool v29; // r9
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  _QWORD *v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // r13
  int v34; // eax
  PGENERIC_MAPPING v35; // rax
  char v36; // al
  char v37; // dl
  int v38; // r8d
  PGENERIC_MAPPING v39; // rax
  char v40; // al
  struct _ERESOURCE *Buffer; // rcx
  __int64 v42; // r12
  PGENERIC_MAPPING v43; // rax
  unsigned int v44; // edx
  __int64 v45; // rcx
  __int64 v46; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int Length; // edx
  int v49; // r10d
  USHORT v50; // dx
  __int64 v51; // rcx
  const UNICODE_STRING *v52; // rcx
  bool v53; // al
  unsigned __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rax
  int v57; // ebx
  int v58; // edx
  unsigned __int64 v59; // rax
  __int64 v60; // r8
  char AccessMode; // [rsp+80h] [rbp-1A8h]
  char v62; // [rsp+82h] [rbp-1A6h]
  char v63; // [rsp+82h] [rbp-1A6h]
  char v64; // [rsp+83h] [rbp-1A5h]
  char v65; // [rsp+84h] [rbp-1A4h]
  char v66; // [rsp+85h] [rbp-1A3h]
  char v67; // [rsp+85h] [rbp-1A3h]
  char v68; // [rsp+87h] [rbp-1A1h]
  char v69; // [rsp+89h] [rbp-19Fh] BYREF
  bool v70; // [rsp+8Ah] [rbp-19Eh]
  char v71; // [rsp+8Bh] [rbp-19Dh]
  char v72; // [rsp+8Ch] [rbp-19Ch]
  unsigned int v73; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v74; // [rsp+94h] [rbp-194h] BYREF
  int v75; // [rsp+98h] [rbp-190h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-188h]
  PPRIVILEGE_SET Privileges; // [rsp+A8h] [rbp-180h] BYREF
  unsigned int v78; // [rsp+B0h] [rbp-178h]
  int v79; // [rsp+B4h] [rbp-174h]
  __int64 v80; // [rsp+B8h] [rbp-170h] BYREF
  _QWORD *v81; // [rsp+C0h] [rbp-168h]
  _OWORD *v82; // [rsp+C8h] [rbp-160h]
  struct _ACCESS_STATE *v83; // [rsp+D0h] [rbp-158h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-150h] BYREF
  char v85; // [rsp+E8h] [rbp-140h]
  char v86; // [rsp+E9h] [rbp-13Fh]
  bool v87; // [rsp+EAh] [rbp-13Eh]
  const UNICODE_STRING *v88; // [rsp+F0h] [rbp-138h]
  int v89; // [rsp+F8h] [rbp-130h]
  __int64 v90; // [rsp+100h] [rbp-128h]
  PCUNICODE_STRING v91; // [rsp+108h] [rbp-120h]
  __int64 v92; // [rsp+110h] [rbp-118h]
  struct _ACCESS_STATE *v93; // [rsp+118h] [rbp-110h]
  PVOID P[2]; // [rsp+120h] [rbp-108h] BYREF
  int v95; // [rsp+130h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+138h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+140h] [rbp-E8h]
  GUID *v98; // [rsp+148h] [rbp-E0h]
  struct _ACCESS_STATE *v99; // [rsp+150h] [rbp-D8h]
  const UNICODE_STRING *v100; // [rsp+158h] [rbp-D0h]
  _OWORD v101[8]; // [rsp+160h] [rbp-C8h] BYREF

  v88 = a4;
  v81 = (_QWORD *)a3;
  v92 = a2;
  v76 = a1;
  SourceString = a4;
  v10 = 0LL;
  v73 = 0;
  v78 = 0;
  v64 = 0;
  v69 = 0;
  v75 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v70 = 0;
  memset(v101, 0, sizeof(v101));
  v11 = *(_QWORD *)(a5 + 184);
  v90 = v11;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v11 + 8) + 8LL);
  v99 = AccessState;
  v13 = *(_QWORD *)(a3 + 208);
  if ( !v13 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v13 = *(_QWORD *)(a3 + 208);
  }
  Privileges = 0LL;
  Source = 0LL;
  v66 = 0;
  v62 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, v13 + 28, AccessState);
  v14 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v14 == 0;
  v79 = v14 & 0x2000000;
  v95 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 20LL) & 0x1000;
  v16 = *(char **)(a5 + 184);
  v17 = *v16;
  if ( *v16 )
  {
    if ( v17 != 13 )
    {
      if ( v17 == 6 )
      {
        v58 = *((_DWORD *)v16 + 4);
        v59 = (unsigned int)(v58 - 10);
        if ( (unsigned int)v59 <= 0x3E )
        {
          v60 = 0x4080000000000003LL;
          if ( _bittest64(&v60, v59) )
          {
            AccessMode = (v16[2] & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( v58 == 71 )
        {
          if ( (v16[2] & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( v17 == 5 && *((_DWORD *)v16 + 4) == 71 )
      {
        if ( (v16[2] & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = *(_BYTE *)(a5 + 64);
      goto LABEL_6;
    }
    if ( !*(_BYTE *)(a5 + 64) && v16[1] == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_181:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v16[2] & 1) != 0 )
    goto LABEL_181;
LABEL_5:
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_6:
  v72 = SeAuditingAnyFileEventsWithContextEx(*(_QWORD *)(a3 + 208) + 28LL, &AccessState->SubjectSecurityContext, &v69);
  if ( v72 || v69 )
  {
    v18 = 1;
    v64 = 1;
  }
  else
  {
    v18 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v19 = 1;
  if ( v14 )
  {
    if ( a9 )
      v80 = 0LL;
    else
      v80 = (__int64)AccessState;
    if ( v18 )
      v20 = (__int64)AccessState->AuxData + 88;
    else
      v20 = 0LL;
    if ( v92 )
      v21 = *(_QWORD *)(v92 + 184);
    else
      LODWORD(v21) = 0;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v76,
                      v21,
                      (_DWORD)v81,
                      (int)AccessState + 32,
                      1,
                      a8 != 0,
                      v14,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v75,
                      v20,
                      (__int64)&v73,
                      v80);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v23 = a7;
    if ( AccessGranted )
    {
      v14 &= ~(v75 | 0x2000000);
      if ( !a7 )
      {
        v24 = v75 | AccessState->PreviouslyGrantedAccess;
        AccessState->PreviouslyGrantedAccess = v24;
        if ( v79 )
        {
          if ( (v24 & 0x10000) != 0 )
          {
            v66 = 1;
            v85 = 1;
          }
          if ( (v24 & 0x80u) != 0 )
            v62 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v75 | 0x2000000);
      }
    }
    else
    {
      v78 = v73;
    }
    v25 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, v81[26] + 28LL, AccessState);
    if ( v88 && v25 && (!AccessGranted && (v14 & 0x10080) != 0 || v79 && (!v66 || !v62)) )
    {
      v68 = 0;
      v89 = 0;
      LODWORD(v80) = 0;
      v74 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v33 = (__int64)v88;
      if ( *(_QWORD *)&v88[13].Length || ExIsResourceAcquiredSharedLite((PERESOURCE)(v88[6].Buffer + 32)) )
        NtfsAcquireResourceShared(v32, v33, 1u);
      else
        NtfsAcquireResourceExclusive(v32, v33, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v19 = 1;
      if ( !*(_QWORD *)&v88[13].Length )
        NtfsLoadSecurityDescriptor(v76, (__int64)v88);
      if ( (v14 & 0x10000) != 0 || (v34 = v79) != 0 && !v66 )
      {
        if ( a9 )
          v93 = 0LL;
        else
          v93 = AccessState;
        if ( v64 )
          v82 = v101;
        else
          v82 = 0LL;
        if ( v92 )
          v83 = *(struct _ACCESS_STATE **)(v92 + 184);
        else
          v83 = 0LL;
        v39 = IoGetFileObjectGenericMapping();
        v40 = TxfAccessCheck(
                v76,
                (_DWORD)v83,
                (_DWORD)v88,
                (int)AccessState + 32,
                1,
                1,
                64,
                0,
                (__int64)&Privileges,
                (__int64)v39,
                AccessMode,
                (__int64)&v80,
                (__int64)v82,
                (__int64)&v73,
                (__int64)v93);
        v67 = v40;
        v68 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v40 = v67;
        }
        if ( v40 )
        {
          LODWORD(v80) = v80 & 0xFFFEFFBF | 0x10000;
          v14 &= ~0x10000u;
        }
        else
        {
          v78 = v73;
        }
        v34 = v79;
      }
      if ( (v14 & 0x80u) != 0 || v34 && !v62 )
      {
        if ( a9 )
          v83 = 0LL;
        else
          v83 = AccessState;
        if ( v64 )
          v82 = v101;
        else
          v82 = 0LL;
        if ( v92 )
          v93 = *(struct _ACCESS_STATE **)(v92 + 184);
        else
          v93 = 0LL;
        v35 = IoGetFileObjectGenericMapping();
        v36 = TxfAccessCheck(
                v76,
                (_DWORD)v93,
                (_DWORD)v88,
                (int)AccessState + 32,
                1,
                1,
                1,
                0,
                (__int64)&Privileges,
                (__int64)v35,
                AccessMode,
                (__int64)&v74,
                (__int64)v82,
                (__int64)&v73,
                (__int64)v83);
        v63 = v36;
        v37 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v36 = v63;
          v37 = 1;
        }
        if ( v36 )
        {
          v74 = v74 & 0xFFFFFF7E | 0x80;
          v14 &= ~0x80u;
        }
        else
        {
          v78 = v73;
        }
      }
      else
      {
        v37 = 0;
      }
      if ( v64 && (v37 || v68) )
      {
        v38 = 0;
        if ( v37 )
          v38 = 128;
        v89 = v38;
        if ( v68 )
          v89 = v38 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v101);
      }
      if ( v88->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(v88[6].Buffer + 32);
      else
        Buffer = (struct _ERESOURCE *)v88->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v14 )
      {
        if ( a9 )
          v83 = 0LL;
        else
          v83 = AccessState;
        if ( v64 )
          v82 = (char *)AccessState->AuxData + 88;
        else
          v82 = 0LL;
        if ( v92 )
          v42 = *(_QWORD *)(v92 + 184);
        else
          LODWORD(v42) = 0;
        v43 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v76,
                          v42,
                          (_DWORD)v81,
                          (int)AccessState + 32,
                          1,
                          a8 != 0,
                          v14,
                          0,
                          (__int64)&Privileges,
                          (__int64)v43,
                          AccessMode,
                          (__int64)&v75,
                          (__int64)v82,
                          (__int64)&v73,
                          (__int64)v83);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v44 = v74;
        }
        else
        {
          v78 = v73;
          v44 = v74;
          if ( v14 == 0x2000000 && (v74 || (_DWORD)v80) )
          {
            v75 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v44 = v74;
        if ( v74 || (_DWORD)v80 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v75 | v80 | v44;
        AccessState->RemainingDesiredAccess &= ~(v75 | v80 | v44 | 0x2000000);
      }
    }
  }
  else
  {
    v23 = a7;
  }
  if ( v64 )
  {
    v26 = v90;
    v27 = *(_QWORD *)(v90 + 48);
    p_Length = (unsigned __int16 *)(v27 + 88);
    v91 = (PCUNICODE_STRING)(v27 + 88);
    v29 = *(_WORD *)(v27 + 88) != 0;
    v65 = v29;
    if ( *(_WORD *)(v27 + 88) || (*(_DWORD *)(v90 + 16) & 0x2000) == 0 )
    {
      v45 = *(_QWORD *)(v27 + 64);
      if ( !v45 || (v46 = *(_QWORD *)(v45 + 32)) == 0 || (*(_DWORD *)(v46 + 4) & 8) == 0 )
      {
        v31 = v81;
        goto LABEL_133;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 168LL)
                                                                                                 + 104LL)
                                                                                     + 64LL));
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
      if ( IsResourceAcquiredExclusiveLite )
      {
        SeUnlockSubjectContext(p_SubjectSecurityContext);
        v19 = 0;
        NtfsBuildNormalizedNameWithTxfIsolation(
          v76,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 48) + 64LL) + 24LL) + 168LL),
          0LL,
          0,
          0LL,
          0LL,
          P);
        if ( v65 )
          NtfsAppendNameToParent(0LL, (unsigned __int16 *)P, (const void **)v91);
        v31 = v81;
        goto LABEL_125;
      }
    }
    else
    {
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    }
    SeUnlockSubjectContext(p_SubjectSecurityContext);
    v19 = 0;
    v31 = v81;
    NtfsBuildNormalizedNameWithTxfIsolation(v76, (int)v81, 0LL, 0, 0LL, 0LL, P);
LABEL_125:
    v29 = 1;
    v65 = 1;
    p_Length = (unsigned __int16 *)P;
    v91 = (PCUNICODE_STRING)P;
    v26 = v90;
LABEL_133:
    if ( !v19 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v72 = SeAuditingFileEventsWithContextEx(AccessGranted, v31[26] + 28LL, &AccessState->SubjectSecurityContext, &v69);
      v86 = v72;
      p_Length = &v91->Length;
      v29 = v65;
      v26 = v90;
    }
    SourceString = (PCUNICODE_STRING)(v31[12] + 7896LL);
    Length = SourceString->Length;
    v49 = *p_Length;
    if ( ((v49 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v76, 3221225523LL, 2034515LL);
      NtfsRaiseStatusInternal(v76, -1073741773, 0, 0, 2034515LL);
    }
    v50 = v49 + Length + 4;
    DestinationString.MaximumLength = v50;
    if ( v29 && **((_WORD **)p_Length + 1) == 92 )
    {
      v71 = 1;
    }
    else
    {
      v71 = 0;
      v51 = *(_QWORD *)(*(_QWORD *)(v26 + 48) + 64LL);
      if ( v51 )
      {
        v52 = (const UNICODE_STRING *)(v51 + 88);
        Source = v52;
        v100 = v52;
      }
      else
      {
        v52 = 0LL;
      }
      v53 = v52 && v52->Length;
      v70 = v53;
      v87 = v53;
      if ( v53 )
      {
        v50 += v52->Length;
        DestinationString.MaximumLength = v50;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v50, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v71 && v70 )
    {
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( Source->Length != 2 )
      {
        v54 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v54] = 92;
        DestinationString.Length += 2;
      }
    }
    if ( v65 )
      RtlAppendUnicodeStringToString(&DestinationString, v91);
    if ( v72 )
    {
      v54 = v76;
      if ( *(_QWORD *)(v76 + 392) )
      {
        v10 = *(GUID **)(v76 + 392);
      }
      else
      {
        v56 = v31[40];
        if ( v56 )
          v10 = *(GUID **)(v56 + 24);
      }
      v98 = v10;
      if ( !v10 && v92 && *(_QWORD *)(v92 + 184) )
      {
        LOBYTE(v55) = 1;
        TxfSetupTransactionContextForCreate(v76, v92, v55, v31);
        v10 = *(GUID **)(v76 + 392);
        v98 = v10;
      }
    }
    if ( v95 )
    {
      if ( v10 )
      {
        TxfSetupTransactionForAuditing(v54, v10);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v31[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v10 + 16,
          &AccessState->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v31[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          &AccessState->GenerateOnClose);
      }
    }
    else if ( v10 )
    {
      TxfSetupTransactionForAuditing(v54, v10);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v31[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v10 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v31[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v23 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v57 = v78;
    if ( NtfsStatusDebugFlags
      && v78 != 294
      && v78
      && v78 - 298 > 1
      && v78 < 0xFFFFFFED
      && v78 != -1073741608
      && v78 != -1073741802
      && v78 + 2147483643 > 1
      && v78 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v76, v78, 2034714LL);
    }
    NtfsRaiseStatusInternal(v76, v57, 0, 0, 2034714LL);
  }
}
