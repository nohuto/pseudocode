/*
 * XREFs of NtfsAccessCheck @ 0x1C00C7A30
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00C75F0 (NtfsCheckExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C0049DF0 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C0117558 (TxfSetupTransactionContextForCreate.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C020BF98 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C0227770 (TxfSetupTransactionForAuditing.c)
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
  __int64 v10; // r14
  struct _ACCESS_STATE *AccessState; // rbx
  __int64 v12; // rdx
  int v13; // edi
  BOOLEAN AccessGranted; // r12
  char *v15; // rcx
  char v16; // al
  char v17; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v19; // r15
  int v20; // eax
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *p_Length; // r9
  bool v25; // r10
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  GUID *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // rax
  PGENERIC_MAPPING v32; // rax
  char v33; // al
  char v34; // dl
  int v35; // r8d
  __int64 v36; // rax
  PGENERIC_MAPPING v37; // rax
  char v38; // al
  struct _ERESOURCE *Buffer; // rcx
  PGENERIC_MAPPING v40; // rax
  int v41; // edx
  __int64 v42; // rcx
  __int64 v43; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int Length; // r8d
  int v46; // r11d
  USHORT v47; // r8
  __int64 v48; // rcx
  const UNICODE_STRING *v49; // rcx
  bool v50; // al
  unsigned __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  int v54; // ebx
  int v55; // edx
  unsigned __int64 v56; // rax
  __int64 v57; // r8
  char AccessMode; // [rsp+80h] [rbp-1A8h]
  char v59; // [rsp+81h] [rbp-1A7h]
  char v60; // [rsp+81h] [rbp-1A7h]
  bool v61; // [rsp+81h] [rbp-1A7h]
  char v62; // [rsp+83h] [rbp-1A5h]
  char v63; // [rsp+84h] [rbp-1A4h]
  char v64; // [rsp+85h] [rbp-1A3h]
  char v65; // [rsp+85h] [rbp-1A3h]
  char v66; // [rsp+87h] [rbp-1A1h]
  char v67; // [rsp+89h] [rbp-19Fh] BYREF
  char v68; // [rsp+8Ah] [rbp-19Eh]
  char v69; // [rsp+8Bh] [rbp-19Dh]
  bool v70; // [rsp+8Ch] [rbp-19Ch]
  unsigned int v71; // [rsp+90h] [rbp-198h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+98h] [rbp-190h] BYREF
  int v73[2]; // [rsp+A0h] [rbp-188h]
  int v74; // [rsp+A8h] [rbp-180h] BYREF
  unsigned int v75; // [rsp+ACh] [rbp-17Ch]
  __int64 v76; // [rsp+B0h] [rbp-178h] BYREF
  int v77; // [rsp+B8h] [rbp-170h]
  __int64 v78; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-160h]
  _BYTE *v80; // [rsp+D0h] [rbp-158h]
  __int64 v81; // [rsp+D8h] [rbp-150h]
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-148h] BYREF
  char v83; // [rsp+F0h] [rbp-138h]
  char v84; // [rsp+F1h] [rbp-137h]
  const UNICODE_STRING *v85; // [rsp+F8h] [rbp-130h]
  int v86; // [rsp+100h] [rbp-128h]
  __int64 v87; // [rsp+108h] [rbp-120h]
  PCUNICODE_STRING v88; // [rsp+110h] [rbp-118h]
  __int64 v89; // [rsp+118h] [rbp-110h]
  __int64 v90; // [rsp+120h] [rbp-108h] BYREF
  PVOID P; // [rsp+128h] [rbp-100h]
  int v92; // [rsp+130h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+138h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+140h] [rbp-E8h]
  GUID *v95; // [rsp+148h] [rbp-E0h]
  struct _ACCESS_STATE *v96; // [rsp+150h] [rbp-D8h]
  const UNICODE_STRING *v97; // [rsp+158h] [rbp-D0h]
  _BYTE v98[128]; // [rsp+160h] [rbp-C8h] BYREF

  v85 = a4;
  v89 = a2;
  *(_QWORD *)v73 = a1;
  SourceString = a4;
  v62 = 0;
  v67 = 0;
  v10 = *(_QWORD *)(a5 + 184);
  v87 = v10;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v10 + 8) + 8LL);
  v96 = AccessState;
  v12 = a3[26];
  if ( !v12 )
  {
    NtfsLoadSecurityDescriptor(a1);
    v12 = a3[26];
  }
  Privileges = 0LL;
  Source = 0LL;
  v64 = 0;
  v59 = 0;
  DestinationString.Buffer = 0LL;
  v90 = 0LL;
  P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, v12 + 28, AccessState);
  v13 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v13 == 0;
  v77 = v13 & 0x2000000;
  v92 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 20LL) & 0x1000;
  v15 = *(char **)(a5 + 184);
  v16 = *v15;
  if ( *v15 )
  {
    if ( v16 != 13 )
    {
      if ( v16 == 6 )
      {
        v55 = *((_DWORD *)v15 + 4);
        v56 = (unsigned int)(v55 - 10);
        if ( (unsigned int)v56 <= 0x3E )
        {
          v57 = 0x4080000000000003LL;
          if ( _bittest64(&v57, v56) )
          {
            AccessMode = (v15[2] & 1) == 0;
            goto LABEL_6;
          }
        }
        if ( v55 == 71 )
        {
          if ( (v15[2] & 1) != 0 )
          {
            AccessMode = 1;
            goto LABEL_6;
          }
          goto LABEL_5;
        }
      }
      else if ( v16 == 5 && *((_DWORD *)v15 + 4) == 71 )
      {
        if ( (v15[2] & 1) != 0 )
        {
          AccessMode = 1;
          goto LABEL_6;
        }
        goto LABEL_5;
      }
      AccessMode = *(_BYTE *)(a5 + 64);
      goto LABEL_6;
    }
    if ( !*(_BYTE *)(a5 + 64) && v15[1] == 4 )
    {
      AccessMode = 0;
      goto LABEL_6;
    }
LABEL_174:
    AccessMode = 1;
    goto LABEL_6;
  }
  if ( (v15[2] & 1) != 0 )
    goto LABEL_174;
LABEL_5:
  AccessMode = *(_BYTE *)(a5 + 64);
LABEL_6:
  v69 = SeAuditingAnyFileEventsWithContextEx(a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v67);
  if ( v69 || v67 )
    v62 = 1;
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v17 = 1;
  if ( v13 )
  {
    if ( a9 )
      v78 = 0LL;
    else
      v78 = (__int64)AccessState;
    if ( v62 )
      v76 = (__int64)AccessState->AuxData + 88;
    else
      v76 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v73[0],
                      1,
                      a8 != 0,
                      v13,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v74,
                      v76,
                      (__int64)&v71,
                      v78);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v19 = a7;
    if ( AccessGranted )
    {
      v13 &= ~(v74 | 0x2000000);
      if ( !a7 )
      {
        v20 = v74 | AccessState->PreviouslyGrantedAccess;
        AccessState->PreviouslyGrantedAccess = v20;
        if ( v77 )
        {
          if ( (v20 & 0x10000) != 0 )
          {
            v64 = 1;
            v83 = 1;
          }
          if ( (v20 & 0x80u) != 0 )
            v59 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v74 | 0x2000000);
      }
    }
    else
    {
      v75 = v71;
    }
    v21 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[26] + 28LL, AccessState);
    if ( v85 && v21 && (!AccessGranted && (v13 & 0x10080) != 0 || v77 && (!v64 || !v59)) )
    {
      v66 = 0;
      v86 = 0;
      LODWORD(v78) = 0;
      LODWORD(v76) = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v29 = (__int64)v85;
      if ( *(_QWORD *)&v85[13].Length || ExIsResourceAcquiredSharedLite((PERESOURCE)(v85[6].Buffer + 32)) )
        NtfsAcquireResourceShared(v28, v29, 1u);
      else
        NtfsAcquireResourceExclusive(v28, v29, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v17 = 1;
      if ( !*(_QWORD *)&v85[13].Length )
        NtfsLoadSecurityDescriptor(v73[0]);
      memset(v98, 0, sizeof(v98));
      if ( (v13 & 0x10000) != 0 || (v30 = v77) != 0 && !v64 )
      {
        v36 = 0LL;
        if ( a9 )
          v79 = 0LL;
        else
          v79 = (__int64)AccessState;
        if ( v62 )
          v80 = v98;
        else
          v80 = 0LL;
        if ( v89 )
          v36 = *(_QWORD *)(v89 + 184);
        v81 = v36;
        v37 = IoGetFileObjectGenericMapping();
        v38 = TxfAccessCheck(
                v73[0],
                1,
                1,
                64,
                0,
                (__int64)&Privileges,
                (__int64)v37,
                AccessMode,
                (__int64)&v78,
                (__int64)v80,
                (__int64)&v71,
                v79);
        v65 = v38;
        v66 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v38 = v65;
        }
        if ( v38 )
        {
          LODWORD(v78) = v78 & 0xFFFEFFBF | 0x10000;
          v13 &= ~0x10000u;
        }
        else
        {
          v75 = v71;
        }
        v30 = v77;
      }
      if ( (v13 & 0x80u) == 0 && (!v30 || v59) )
      {
        v34 = 0;
      }
      else
      {
        v31 = 0LL;
        if ( a9 )
          v81 = 0LL;
        else
          v81 = (__int64)AccessState;
        if ( v62 )
          v80 = v98;
        else
          v80 = 0LL;
        if ( v89 )
          v31 = *(_QWORD *)(v89 + 184);
        v79 = v31;
        v32 = IoGetFileObjectGenericMapping();
        v33 = TxfAccessCheck(
                v73[0],
                1,
                1,
                1,
                0,
                (__int64)&Privileges,
                (__int64)v32,
                AccessMode,
                (__int64)&v76,
                (__int64)v80,
                (__int64)&v71,
                v81);
        v60 = v33;
        v34 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v33 = v60;
          v34 = 1;
        }
        if ( v33 )
        {
          LODWORD(v76) = v76 & 0xFFFFFF7E | 0x80;
          v13 &= ~0x80u;
        }
        else
        {
          v75 = v71;
        }
      }
      if ( v62 && (v34 || v66) )
      {
        v35 = 0;
        if ( v34 )
          v35 = 128;
        v86 = v35;
        if ( v66 )
          v86 = v35 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v98);
      }
      if ( v85->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(v85[6].Buffer + 32);
      else
        Buffer = (struct _ERESOURCE *)v85->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v13 )
      {
        if ( a9 )
          v81 = 0LL;
        else
          v81 = (__int64)AccessState;
        if ( v62 )
          v80 = (char *)AccessState->AuxData + 88;
        else
          v80 = 0LL;
        if ( v89 )
          v79 = *(_QWORD *)(v89 + 184);
        else
          v79 = 0LL;
        v40 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v73[0],
                          1,
                          a8 != 0,
                          v13,
                          0,
                          (__int64)&Privileges,
                          (__int64)v40,
                          AccessMode,
                          (__int64)&v74,
                          (__int64)v80,
                          (__int64)&v71,
                          v81);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v41 = v76;
        }
        else
        {
          v75 = v71;
          v41 = v76;
          if ( v13 == 0x2000000 && ((_DWORD)v76 || (_DWORD)v78) )
          {
            v74 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v41 = v76;
        if ( (_DWORD)v76 || (_DWORD)v78 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v74 | v78 | v41;
        AccessState->RemainingDesiredAccess &= ~(v74 | v78 | v41 | 0x2000000);
      }
    }
  }
  else
  {
    v19 = a7;
  }
  if ( v62 )
  {
    v22 = v87;
    v23 = *(_QWORD *)(v87 + 48);
    p_Length = (unsigned __int16 *)(v23 + 88);
    v88 = (PCUNICODE_STRING)(v23 + 88);
    v25 = *(_WORD *)(v23 + 88) != 0;
    v63 = v25;
    if ( *(_WORD *)(v23 + 88) || (*(_DWORD *)(v87 + 16) & 0x2000) == 0 )
    {
      v42 = *(_QWORD *)(v23 + 64);
      if ( !v42 || (v43 = *(_QWORD *)(v42 + 32)) == 0 || (*(_DWORD *)(v43 + 4) & 8) == 0 )
      {
        v27 = 0LL;
        goto LABEL_126;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 24) + 168LL)
                                                                                                 + 104LL)
                                                                                     + 64LL));
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
      if ( IsResourceAcquiredExclusiveLite )
      {
        SeUnlockSubjectContext(p_SubjectSecurityContext);
        v17 = 0;
        v27 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(v73[0], 0LL, 0LL, (__int64)&v90);
        if ( v63 )
          NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v90, (const void **)v88);
        goto LABEL_118;
      }
    }
    else
    {
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    }
    SeUnlockSubjectContext(p_SubjectSecurityContext);
    v17 = 0;
    v27 = 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(v73[0], 0LL, 0LL, (__int64)&v90);
LABEL_118:
    v25 = 1;
    v63 = 1;
    p_Length = (unsigned __int16 *)&v90;
    v88 = (PCUNICODE_STRING)&v90;
    v22 = v87;
LABEL_126:
    if ( !v17 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v69 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[26] + 28LL, &AccessState->SubjectSecurityContext, &v67);
      v84 = v69;
      v22 = v87;
      p_Length = &v88->Length;
      v25 = v63;
    }
    SourceString = (PCUNICODE_STRING)(a3[12] + 7776LL);
    Length = SourceString->Length;
    v46 = *p_Length;
    if ( ((v46 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v73, 3221225523LL, 2035039LL);
      NtfsRaiseStatusInternal(*(__int64 *)v73, -1073741773, 0, 0, 2035039LL);
    }
    v47 = v46 + Length + 4;
    DestinationString.MaximumLength = v47;
    if ( v25 && **((_WORD **)p_Length + 1) == 92 )
    {
      v68 = 1;
      v61 = v70;
    }
    else
    {
      v68 = 0;
      v48 = *(_QWORD *)(*(_QWORD *)(v22 + 48) + 64LL);
      if ( v48 )
      {
        v49 = (const UNICODE_STRING *)(v48 + 88);
        Source = v49;
        v97 = v49;
      }
      else
      {
        v49 = 0LL;
      }
      v50 = v49 && v49->Length;
      v61 = v50;
      v70 = v50;
      if ( v50 )
      {
        v47 += v49->Length;
        DestinationString.MaximumLength = v47;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v47, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v68 && v61 )
    {
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( Source->Length != 2 )
      {
        v51 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v51] = 92;
        DestinationString.Length += 2;
      }
    }
    if ( v63 )
      RtlAppendUnicodeStringToString(&DestinationString, v88);
    if ( v69 )
    {
      v51 = *(_QWORD *)v73;
      if ( *(_QWORD *)(*(_QWORD *)v73 + 360LL) )
      {
        v27 = *(GUID **)(*(_QWORD *)v73 + 360LL);
      }
      else
      {
        v53 = a3[40];
        if ( v53 )
          v27 = *(GUID **)(v53 + 24);
      }
      v95 = v27;
      if ( !v27 && v89 && *(_QWORD *)(v89 + 184) )
      {
        LOBYTE(v52) = 1;
        TxfSetupTransactionContextForCreate(*(_QWORD *)v73, v89, v52, a3);
        v27 = *(GUID **)(*(_QWORD *)v73 + 360LL);
        v95 = v27;
      }
    }
    if ( v92 )
    {
      if ( v27 )
      {
        TxfSetupTransactionForAuditing(v51, v27);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v27 + 16,
          &AccessState->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          &AccessState->GenerateOnClose);
      }
    }
    else if ( v27 )
    {
      TxfSetupTransactionForAuditing(v51, v27);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v27 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28LL),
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
  if ( v19 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v54 = v75;
    if ( NtfsStatusDebugFlags && v75 )
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v73, v75, 2035238LL);
    NtfsRaiseStatusInternal(*(__int64 *)v73, v54, 0, 0, 2035238LL);
  }
}
