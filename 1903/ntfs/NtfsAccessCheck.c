/*
 * XREFs of NtfsAccessCheck @ 0x1C00F4150
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00F3DD0 (NtfsCheckExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C013AAEC (NtfsGetReparsePointValue.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C004A248 (NtfsAppendNameToParent.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0141998 (TxfSetupTransactionContextForCreate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C0218BC0 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0232BF0 (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  GUID *v11; // r13
  __int64 v12; // r14
  struct _ACCESS_STATE *AccessState; // rbx
  __int64 v14; // rdx
  int v15; // edi
  BOOLEAN AccessGranted; // r15
  char *v17; // rcx
  char v18; // al
  char v19; // si
  char v20; // r12
  __int64 v21; // r15
  __int64 v22; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v24; // si
  int v25; // eax
  char v26; // al
  __int64 v27; // r11
  __int64 v28; // rcx
  PCUNICODE_STRING v29; // r8
  bool v30; // r9
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  _QWORD *v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // r12
  int v35; // eax
  PGENERIC_MAPPING v36; // rax
  char v37; // al
  char v38; // dl
  int v39; // r8d
  PGENERIC_MAPPING v40; // rax
  char v41; // al
  struct _ERESOURCE *Buffer; // rcx
  __int64 v43; // r15
  PGENERIC_MAPPING v44; // rax
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int Length; // edx
  int v50; // r10d
  USHORT v51; // dx
  __int64 v52; // rcx
  const UNICODE_STRING *v53; // rcx
  bool v54; // al
  unsigned __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rax
  int v58; // ebx
  int v59; // edx
  unsigned __int64 v60; // rax
  __int64 v61; // r8
  char AccessMode; // [rsp+80h] [rbp-1A8h]
  char v63; // [rsp+81h] [rbp-1A7h]
  char v64; // [rsp+81h] [rbp-1A7h]
  bool v65; // [rsp+81h] [rbp-1A7h]
  char v66; // [rsp+83h] [rbp-1A5h]
  char v67; // [rsp+84h] [rbp-1A4h]
  char v68; // [rsp+85h] [rbp-1A3h]
  char v69; // [rsp+85h] [rbp-1A3h]
  char v70; // [rsp+87h] [rbp-1A1h]
  char v71; // [rsp+89h] [rbp-19Fh] BYREF
  char v72; // [rsp+8Ah] [rbp-19Eh]
  char v73; // [rsp+8Bh] [rbp-19Dh]
  unsigned int v74; // [rsp+8Ch] [rbp-19Ch] BYREF
  bool v75; // [rsp+90h] [rbp-198h]
  unsigned int v76; // [rsp+94h] [rbp-194h] BYREF
  __int64 v77; // [rsp+98h] [rbp-190h]
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-188h] BYREF
  int v79; // [rsp+A8h] [rbp-180h] BYREF
  unsigned int v80; // [rsp+ACh] [rbp-17Ch]
  int v81; // [rsp+B0h] [rbp-178h]
  __int64 v82; // [rsp+B8h] [rbp-170h] BYREF
  _QWORD *v83; // [rsp+C0h] [rbp-168h]
  _BYTE *v84; // [rsp+C8h] [rbp-160h]
  struct _ACCESS_STATE *v85; // [rsp+D0h] [rbp-158h]
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-150h] BYREF
  char v87; // [rsp+E8h] [rbp-140h]
  char v88; // [rsp+E9h] [rbp-13Fh]
  const UNICODE_STRING *v89; // [rsp+F0h] [rbp-138h]
  int v90; // [rsp+F8h] [rbp-130h]
  __int64 v91; // [rsp+100h] [rbp-128h]
  PCUNICODE_STRING v92; // [rsp+108h] [rbp-120h]
  __int64 v93; // [rsp+110h] [rbp-118h]
  struct _ACCESS_STATE *v94; // [rsp+118h] [rbp-110h]
  __int64 v95; // [rsp+120h] [rbp-108h] BYREF
  PVOID P; // [rsp+128h] [rbp-100h]
  int v97; // [rsp+130h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+138h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+140h] [rbp-E8h]
  GUID *v100; // [rsp+148h] [rbp-E0h]
  struct _ACCESS_STATE *v101; // [rsp+150h] [rbp-D8h]
  const UNICODE_STRING *v102; // [rsp+158h] [rbp-D0h]
  _BYTE v103[128]; // [rsp+160h] [rbp-C8h] BYREF

  v89 = a4;
  v83 = a3;
  v93 = a2;
  v77 = a1;
  SourceString = a4;
  v66 = 0;
  v71 = 0;
  v11 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  memset(v103, 0, sizeof(v103));
  v12 = *(_QWORD *)(a5 + 184);
  v91 = v12;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v12 + 8) + 8LL);
  v101 = AccessState;
  v14 = a3[26];
  if ( !v14 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v14 = a3[26];
  }
  Privileges = 0LL;
  Source = 0LL;
  v68 = 0;
  v63 = 0;
  DestinationString.Buffer = 0LL;
  v95 = 0LL;
  P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, v14 + 28, AccessState);
  v15 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v15 == 0;
  v81 = v15 & 0x2000000;
  v97 = *(_DWORD *)(*(_QWORD *)(v12 + 8) + 20LL) & 0x1000;
  v17 = *(char **)(a5 + 184);
  v18 = *v17;
  if ( *v17 )
  {
    if ( v18 != 13 )
    {
      if ( v18 == 6 )
      {
        v59 = *((_DWORD *)v17 + 4);
        v60 = (unsigned int)(v59 - 10);
        if ( (unsigned int)v60 <= 0x3E )
        {
          v61 = 0x4080000000000003LL;
          if ( _bittest64(&v61, v60) )
          {
            AccessMode = (v17[2] & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( v59 == 71 )
        {
          if ( (v17[2] & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( v18 == 5 && *((_DWORD *)v17 + 4) == 71 )
      {
        if ( (v17[2] & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = *(_BYTE *)(a5 + 64);
      goto LABEL_6;
    }
    if ( !*(_BYTE *)(a5 + 64) && v17[1] == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_181:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v17[2] & 1) != 0 )
    goto LABEL_181;
LABEL_5:
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_6:
  v73 = SeAuditingAnyFileEventsWithContextEx(a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v71);
  if ( v73 || v71 )
  {
    v19 = 1;
    v66 = 1;
  }
  else
  {
    v19 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v20 = 1;
  if ( v15 )
  {
    if ( a9 )
      v82 = 0LL;
    else
      v82 = (__int64)AccessState;
    if ( v19 )
      v21 = (__int64)AccessState->AuxData + 88;
    else
      v21 = 0LL;
    if ( v93 )
      v22 = *(_QWORD *)(v93 + 184);
    else
      LODWORD(v22) = 0;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v77,
                      v22,
                      (_DWORD)v83,
                      (int)AccessState + 32,
                      1,
                      a8 != 0,
                      v15,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v79,
                      v21,
                      (__int64)&v76,
                      v82);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v24 = a7;
    if ( AccessGranted )
    {
      v15 &= ~(v79 | 0x2000000);
      if ( !a7 )
      {
        v25 = v79 | AccessState->PreviouslyGrantedAccess;
        AccessState->PreviouslyGrantedAccess = v25;
        if ( v81 )
        {
          if ( (v25 & 0x10000) != 0 )
          {
            v68 = 1;
            v87 = 1;
          }
          if ( (v25 & 0x80u) != 0 )
            v63 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v79 | 0x2000000);
      }
    }
    else
    {
      v80 = v76;
    }
    v26 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, v83[26] + 28LL, AccessState);
    if ( v89 && v26 && (!AccessGranted && (v15 & 0x10080) != 0 || v81 && (!v68 || !v63)) )
    {
      v70 = 0;
      v90 = 0;
      LODWORD(v82) = 0;
      v74 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v34 = (__int64)v89;
      if ( *(_QWORD *)&v89[13].Length || ExIsResourceAcquiredSharedLite((PERESOURCE)(v89[6].Buffer + 32)) )
        NtfsAcquireResourceShared(v33, v34, 1u);
      else
        NtfsAcquireResourceExclusive(v33, v34, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v20 = 1;
      if ( !*(_QWORD *)&v89[13].Length )
        NtfsLoadSecurityDescriptor(v77, v89);
      if ( (v15 & 0x10000) != 0 || (v35 = v81) != 0 && !v68 )
      {
        if ( a9 )
          v94 = 0LL;
        else
          v94 = AccessState;
        if ( v66 )
          v84 = v103;
        else
          v84 = 0LL;
        if ( v93 )
          v85 = *(struct _ACCESS_STATE **)(v93 + 184);
        else
          v85 = 0LL;
        v40 = IoGetFileObjectGenericMapping();
        v41 = TxfAccessCheck(
                v77,
                (_DWORD)v85,
                (_DWORD)v89,
                (int)AccessState + 32,
                1,
                1,
                64,
                0,
                (__int64)&Privileges,
                (__int64)v40,
                AccessMode,
                (__int64)&v82,
                (__int64)v84,
                (__int64)&v76,
                (__int64)v94);
        v69 = v41;
        v70 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v41 = v69;
        }
        if ( v41 )
        {
          LODWORD(v82) = v82 & 0xFFFEFFBF | 0x10000;
          v15 &= ~0x10000u;
        }
        else
        {
          v80 = v76;
        }
        v35 = v81;
      }
      if ( (v15 & 0x80u) == 0 && (!v35 || v63) )
      {
        v38 = 0;
      }
      else
      {
        if ( a9 )
          v85 = 0LL;
        else
          v85 = AccessState;
        if ( v66 )
          v84 = v103;
        else
          v84 = 0LL;
        if ( v93 )
          v94 = *(struct _ACCESS_STATE **)(v93 + 184);
        else
          v94 = 0LL;
        v36 = IoGetFileObjectGenericMapping();
        v37 = TxfAccessCheck(
                v77,
                (_DWORD)v94,
                (_DWORD)v89,
                (int)AccessState + 32,
                1,
                1,
                1,
                0,
                (__int64)&Privileges,
                (__int64)v36,
                AccessMode,
                (__int64)&v74,
                (__int64)v84,
                (__int64)&v76,
                (__int64)v85);
        v64 = v37;
        v38 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v37 = v64;
          v38 = 1;
        }
        if ( v37 )
        {
          v74 = v74 & 0xFFFFFF7E | 0x80;
          v15 &= ~0x80u;
        }
        else
        {
          v80 = v76;
        }
      }
      if ( v66 && (v38 || v70) )
      {
        v39 = 0;
        if ( v38 )
          v39 = 128;
        v90 = v39;
        if ( v70 )
          v90 = v39 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v103);
      }
      if ( v89->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(v89[6].Buffer + 32);
      else
        Buffer = (struct _ERESOURCE *)v89->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v15 )
      {
        if ( a9 )
          v85 = 0LL;
        else
          v85 = AccessState;
        if ( v66 )
          v84 = (char *)AccessState->AuxData + 88;
        else
          v84 = 0LL;
        if ( v93 )
          v43 = *(_QWORD *)(v93 + 184);
        else
          LODWORD(v43) = 0;
        v44 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v77,
                          v43,
                          (_DWORD)v83,
                          (int)AccessState + 32,
                          1,
                          a8 != 0,
                          v15,
                          0,
                          (__int64)&Privileges,
                          (__int64)v44,
                          AccessMode,
                          (__int64)&v79,
                          (__int64)v84,
                          (__int64)&v76,
                          (__int64)v85);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v45 = v74;
        }
        else
        {
          v80 = v76;
          v45 = v74;
          if ( v15 == 0x2000000 && (v74 || (_DWORD)v82) )
          {
            v79 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v45 = v74;
        if ( v74 || (_DWORD)v82 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v79 | v82 | v45;
        AccessState->RemainingDesiredAccess &= ~(v79 | v82 | v45 | 0x2000000);
      }
    }
  }
  else
  {
    v24 = a7;
  }
  if ( v66 )
  {
    v27 = v91;
    v28 = *(_QWORD *)(v91 + 48);
    v29 = (PCUNICODE_STRING)(v28 + 88);
    v92 = (PCUNICODE_STRING)(v28 + 88);
    v30 = *(_WORD *)(v28 + 88) != 0;
    v67 = v30;
    if ( *(_WORD *)(v28 + 88) || (*(_DWORD *)(v91 + 16) & 0x2000) == 0 )
    {
      v46 = *(_QWORD *)(v28 + 64);
      if ( !v46 || (v47 = *(_QWORD *)(v46 + 32)) == 0 || (*(_DWORD *)(v47 + 4) & 8) == 0 )
      {
        v32 = v83;
        goto LABEL_133;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 24) + 168LL)
                                                                                                 + 104LL)
                                                                                     + 64LL));
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
      if ( IsResourceAcquiredExclusiveLite )
      {
        SeUnlockSubjectContext(p_SubjectSecurityContext);
        v20 = 0;
        NtfsBuildNormalizedNameWithTxfIsolation(
          v77,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v91 + 48) + 64LL) + 24LL) + 168LL),
          0,
          0,
          0LL,
          0LL,
          (__int64)&v95);
        if ( v67 )
          NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v95, (const void **)v92);
        v32 = v83;
        goto LABEL_125;
      }
    }
    else
    {
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    }
    SeUnlockSubjectContext(p_SubjectSecurityContext);
    v20 = 0;
    v32 = v83;
    NtfsBuildNormalizedNameWithTxfIsolation(v77, (_DWORD)v83, 0, 0, 0LL, 0LL, (__int64)&v95);
LABEL_125:
    v30 = 1;
    v67 = 1;
    v29 = (PCUNICODE_STRING)&v95;
    v92 = (PCUNICODE_STRING)&v95;
    v27 = v91;
LABEL_133:
    if ( !v20 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v73 = SeAuditingFileEventsWithContextEx(AccessGranted, v32[26] + 28LL, &AccessState->SubjectSecurityContext, &v71);
      v88 = v73;
      v29 = v92;
      v30 = v67;
      v27 = v91;
    }
    SourceString = (PCUNICODE_STRING)(v32[12] + 7776LL);
    Length = SourceString->Length;
    v50 = v29->Length;
    if ( ((v50 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v77, 3221225523LL, 2035004LL);
      NtfsRaiseStatusInternal(v77, -1073741773, 0, 0, 2035004LL);
    }
    v51 = v50 + Length + 4;
    DestinationString.MaximumLength = v51;
    if ( v30 && *v29->Buffer == 92 )
    {
      v72 = 1;
      v65 = v75;
    }
    else
    {
      v72 = 0;
      v52 = *(_QWORD *)(*(_QWORD *)(v27 + 48) + 64LL);
      if ( v52 )
      {
        v53 = (const UNICODE_STRING *)(v52 + 88);
        Source = v53;
        v102 = v53;
      }
      else
      {
        v53 = 0LL;
      }
      v54 = v53 && v53->Length;
      v65 = v54;
      v75 = v54;
      if ( v54 )
      {
        v51 += v53->Length;
        DestinationString.MaximumLength = v51;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v51, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v72 && v65 )
    {
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( Source->Length != 2 )
      {
        v55 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v55] = 92;
        DestinationString.Length += 2;
      }
    }
    if ( v67 )
      RtlAppendUnicodeStringToString(&DestinationString, v92);
    if ( v73 )
    {
      v55 = v77;
      if ( *(_QWORD *)(v77 + 392) )
      {
        v11 = *(GUID **)(v77 + 392);
      }
      else
      {
        v57 = v32[40];
        if ( v57 )
          v11 = *(GUID **)(v57 + 24);
      }
      v100 = v11;
      if ( !v11 && v93 && *(_QWORD *)(v93 + 184) )
      {
        LOBYTE(v56) = 1;
        TxfSetupTransactionContextForCreate(v77, v93, v56, v32);
        v11 = *(GUID **)(v77 + 392);
        v100 = v11;
      }
    }
    if ( v97 )
    {
      if ( v11 )
      {
        TxfSetupTransactionForAuditing(v55, v11);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v32[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v11 + 16,
          &AccessState->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(v32[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          &AccessState->GenerateOnClose);
      }
    }
    else if ( v11 )
    {
      TxfSetupTransactionForAuditing(v55, v11);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v32[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v11 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(v32[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v24 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v58 = v80;
    if ( NtfsStatusDebugFlags && v80 )
      NtfsStatusTraceAndDebugInternal(v77, v80, 2035203LL);
    NtfsRaiseStatusInternal(v77, v58, 0, 0, 2035203LL);
  }
}
