/*
 * XREFs of NtfsAccessCheck @ 0x1C00F6090
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsCheckExistingFile @ 0x1C00F5C40 (NtfsCheckExistingFile.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsGetReparsePointValue @ 0x1C010F96C (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAppendNameToParent @ 0x1C0045730 (NtfsAppendNameToParent.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00DCAB8 (TxfSetupTransactionContextForCreate.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01E7244 (NtfsUpdateAccessReasonSourceToParentSD.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01FF27C (TxfSetupTransactionForAuditing.c)
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        int a6,
        char a7)
{
  __int64 v8; // r14
  struct _ACCESS_STATE *AccessState; // rsi
  __int64 v10; // rdx
  unsigned int v11; // edi
  BOOLEAN AccessGranted; // r12
  __int64 v13; // rcx
  char v14; // r14
  __int64 v15; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v17; // r15
  int v18; // eax
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rcx
  PCUNICODE_STRING v22; // r9
  bool v23; // r10
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rcx
  GUID *v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r14
  int v29; // eax
  PGENERIC_MAPPING v30; // rax
  char v31; // al
  char v32; // dl
  int v33; // r8d
  PGENERIC_MAPPING v34; // rax
  char v35; // al
  struct _ERESOURCE *Buffer; // rcx
  PGENERIC_MAPPING v37; // rax
  unsigned int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rax
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  __int64 v42; // r8
  int Length; // r8d
  int v44; // r11d
  USHORT v45; // r8
  __int64 v46; // rcx
  const UNICODE_STRING *v47; // rcx
  bool v48; // al
  unsigned __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  int v52; // ebx
  int v53; // edx
  char AccessMode; // [rsp+80h] [rbp-198h]
  char v55; // [rsp+81h] [rbp-197h]
  char v56; // [rsp+81h] [rbp-197h]
  bool v57; // [rsp+81h] [rbp-197h]
  char v58; // [rsp+83h] [rbp-195h]
  char v59; // [rsp+84h] [rbp-194h]
  char v60; // [rsp+85h] [rbp-193h]
  char v61; // [rsp+85h] [rbp-193h]
  char v62; // [rsp+87h] [rbp-191h]
  char v63; // [rsp+89h] [rbp-18Fh] BYREF
  char v64; // [rsp+8Ah] [rbp-18Eh]
  char v65; // [rsp+8Bh] [rbp-18Dh]
  unsigned int v66; // [rsp+8Ch] [rbp-18Ch] BYREF
  bool v67; // [rsp+90h] [rbp-188h]
  unsigned int v68; // [rsp+94h] [rbp-184h] BYREF
  __int64 v69; // [rsp+98h] [rbp-180h]
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-178h] BYREF
  int v71; // [rsp+A8h] [rbp-170h] BYREF
  unsigned int v72; // [rsp+ACh] [rbp-16Ch]
  int v73; // [rsp+B0h] [rbp-168h]
  __int64 v74; // [rsp+B8h] [rbp-160h] BYREF
  _BYTE *v75; // [rsp+C0h] [rbp-158h]
  _BYTE *v76; // [rsp+C8h] [rbp-150h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-148h] BYREF
  char v78; // [rsp+E0h] [rbp-138h]
  char v79; // [rsp+E1h] [rbp-137h]
  const UNICODE_STRING *v80; // [rsp+E8h] [rbp-130h]
  int v81; // [rsp+F0h] [rbp-128h]
  __int64 v82; // [rsp+F8h] [rbp-120h]
  PCUNICODE_STRING v83; // [rsp+100h] [rbp-118h]
  __int64 v84; // [rsp+108h] [rbp-110h]
  __int128 v85; // [rsp+110h] [rbp-108h] BYREF
  int v86; // [rsp+120h] [rbp-F8h]
  PCUNICODE_STRING Source; // [rsp+128h] [rbp-F0h]
  PCUNICODE_STRING SourceString; // [rsp+130h] [rbp-E8h]
  GUID *v89; // [rsp+138h] [rbp-E0h]
  struct _ACCESS_STATE *v90; // [rsp+140h] [rbp-D8h]
  const UNICODE_STRING *v91; // [rsp+148h] [rbp-D0h]
  _BYTE v92[128]; // [rsp+150h] [rbp-C8h] BYREF

  v80 = a4;
  v84 = a2;
  v69 = a1;
  SourceString = a4;
  v58 = 0;
  v63 = 0;
  v8 = *(_QWORD *)(a5 + 184);
  v82 = v8;
  AccessState = *(struct _ACCESS_STATE **)(*(_QWORD *)(v8 + 8) + 8LL);
  v90 = AccessState;
  v10 = a3[24];
  if ( !v10 )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
    v10 = a3[24];
  }
  Privileges = 0LL;
  Source = 0LL;
  v60 = 0;
  v55 = 0;
  DestinationString.Buffer = 0LL;
  v85 = 0uLL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, v10 + 28, AccessState);
  v11 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v11 == 0;
  v73 = v11 & 0x2000000;
  v86 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 20LL) & 0x1000;
  v13 = *(_QWORD *)(a5 + 184);
  if ( *(_BYTE *)v13 )
  {
    if ( *(_BYTE *)v13 == 6 && ((v53 = *(_DWORD *)(v13 + 16), (unsigned int)(v53 - 10) <= 1) || v53 == 65) )
      AccessMode = (*(_BYTE *)(v13 + 2) & 1) == 0;
    else
      AccessMode = *(_BYTE *)(a5 + 64);
  }
  else if ( (*(_BYTE *)(v13 + 2) & 1) != 0 )
  {
    AccessMode = 1;
  }
  else
  {
    AccessMode = *(_BYTE *)(a5 + 64);
  }
  v65 = SeAuditingAnyFileEventsWithContextEx(a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v63);
  if ( v65 || v63 )
    v58 = 1;
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v14 = 1;
  if ( v11 )
  {
    if ( v58 )
      v74 = (__int64)AccessState->AuxData + 88;
    else
      v74 = 0LL;
    if ( v84 )
      v15 = *(_QWORD *)(v84 + 168);
    else
      v15 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      v69,
                      v15,
                      (__int64)a3,
                      (__int64)&AccessState->SubjectSecurityContext,
                      1u,
                      0,
                      v11,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v71,
                      v74,
                      &v68,
                      (__int64)AccessState);
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v17 = a7;
    if ( AccessGranted )
    {
      v11 &= ~(v71 | 0x2000000);
      if ( !a7 )
      {
        v18 = v71 | AccessState->PreviouslyGrantedAccess;
        AccessState->PreviouslyGrantedAccess = v18;
        if ( v73 )
        {
          if ( (v18 & 0x10000) != 0 )
          {
            v60 = 1;
            v78 = 1;
          }
          if ( (v18 & 0x80u) != 0 )
            v55 = 1;
        }
        AccessState->RemainingDesiredAccess &= ~(v71 | 0x2000000);
      }
    }
    else
    {
      v72 = v68;
    }
    v19 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, a3[24] + 28LL, AccessState);
    if ( v80 && v19 && (!AccessGranted && (v11 & 0x10080) != 0 || v73 && (!v60 || !v55)) )
    {
      v62 = 0;
      v81 = 0;
      LODWORD(v74) = 0;
      v66 = 0;
      SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
      v28 = (__int64)v80;
      if ( *(_QWORD *)&v80[12].Length || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)&v80[6].Length + 64LL)) )
        NtfsAcquireResourceShared(v27, v28, 1u);
      else
        NtfsAcquireResourceExclusive(v27, v28, 1u);
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v14 = 1;
      if ( !*(_QWORD *)&v80[12].Length )
        NtfsLoadSecurityDescriptor(v69, v80);
      memset(v92, 0, sizeof(v92));
      if ( (v11 & 0x10000) != 0 || (v29 = v73) != 0 && !v60 )
      {
        if ( v58 )
          v75 = v92;
        else
          v75 = 0LL;
        if ( v84 )
          v76 = *(_BYTE **)(v84 + 168);
        else
          v76 = 0LL;
        v34 = IoGetFileObjectGenericMapping();
        v35 = TxfAccessCheck(
                v69,
                (__int64)v76,
                (__int64)v80,
                (__int64)&AccessState->SubjectSecurityContext,
                1u,
                1,
                0x40u,
                0,
                (__int64)&Privileges,
                (__int64)v34,
                AccessMode,
                (__int64)&v74,
                (__int64)v75,
                &v68,
                (__int64)AccessState);
        v61 = v35;
        v62 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v35 = v61;
        }
        if ( v35 )
        {
          LODWORD(v74) = v74 & 0xFFFEFFBF | 0x10000;
          v11 &= ~0x10000u;
        }
        else
        {
          v72 = v68;
        }
        v29 = v73;
      }
      if ( (v11 & 0x80u) == 0 && (!v29 || v55) )
      {
        v32 = 0;
      }
      else
      {
        if ( v58 )
          v76 = v92;
        else
          v76 = 0LL;
        if ( v84 )
          v75 = *(_BYTE **)(v84 + 168);
        else
          v75 = 0LL;
        v30 = IoGetFileObjectGenericMapping();
        v31 = TxfAccessCheck(
                v69,
                (__int64)v75,
                (__int64)v80,
                (__int64)&AccessState->SubjectSecurityContext,
                1u,
                1,
                1u,
                0,
                (__int64)&Privileges,
                (__int64)v30,
                AccessMode,
                (__int64)&v66,
                (__int64)v76,
                &v68,
                (__int64)AccessState);
        v56 = v31;
        v32 = 1;
        if ( Privileges )
        {
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
          v31 = v56;
          v32 = 1;
        }
        if ( v31 )
        {
          v66 = v66 & 0xFFFFFF7E | 0x80;
          v11 &= ~0x80u;
        }
        else
        {
          v72 = v68;
        }
      }
      if ( v58 && (v32 || v62) )
      {
        v33 = 0;
        if ( v32 )
          v33 = 128;
        v81 = v33;
        if ( v62 )
          v81 = v33 | 0x10000;
        NtfsUpdateAccessReasonSourceToParentSD(AccessState, v92);
      }
      if ( v80->Length == 1794 )
        Buffer = (struct _ERESOURCE *)(*(_QWORD *)&v80[6].Length + 64LL);
      else
        Buffer = (struct _ERESOURCE *)v80->Buffer;
      ExReleaseResourceLite(Buffer);
      if ( v11 )
      {
        if ( v58 )
          v76 = (char *)AccessState->AuxData + 88;
        else
          v76 = 0LL;
        if ( v84 )
          v75 = *(_BYTE **)(v84 + 168);
        else
          v75 = 0LL;
        v37 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          v69,
                          (__int64)v75,
                          (__int64)a3,
                          (__int64)&AccessState->SubjectSecurityContext,
                          1u,
                          0,
                          v11,
                          0,
                          (__int64)&Privileges,
                          (__int64)v37,
                          AccessMode,
                          (__int64)&v71,
                          (__int64)v76,
                          &v68,
                          (__int64)AccessState);
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v38 = v66;
        }
        else
        {
          v72 = v68;
          v38 = v66;
          if ( v11 == 0x2000000 && (v66 || (_DWORD)v74) )
          {
            v71 = 0;
            AccessGranted = 1;
          }
        }
      }
      else
      {
        v38 = v66;
        if ( v66 || (_DWORD)v74 )
          AccessGranted = 1;
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v71 | v74 | v38;
        AccessState->RemainingDesiredAccess &= ~(v71 | v74 | v38 | 0x2000000);
      }
    }
  }
  else
  {
    v17 = a7;
  }
  if ( v58 )
  {
    v20 = v82;
    v21 = *(_QWORD *)(v82 + 48);
    v22 = (PCUNICODE_STRING)(v21 + 88);
    v83 = (PCUNICODE_STRING)(v21 + 88);
    v23 = *(_WORD *)(v21 + 88) != 0;
    v59 = v23;
    if ( *(_WORD *)(v21 + 88) || (*(_DWORD *)(v82 + 16) & 0x2000) == 0 )
    {
      v39 = *(_QWORD *)(v21 + 64);
      if ( !v39 || (v40 = *(_QWORD *)(v39 + 32)) == 0 || (*(_DWORD *)(v40 + 4) & 8) == 0 )
      {
        v25 = 0LL;
        goto LABEL_119;
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 168LL)
                                                                                                 + 96LL)
                                                                                     + 64LL));
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
      if ( IsResourceAcquiredExclusiveLite )
      {
        SeUnlockSubjectContext(p_SubjectSecurityContext);
        v14 = 0;
        v25 = 0LL;
        NtfsBuildNormalizedNameWithTxfIsolation(
          v69,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 48) + 64LL) + 24LL) + 168LL),
          v42,
          0,
          0LL,
          0LL,
          &v85);
        if ( v59 )
          NtfsAppendNameToParent(0LL, (unsigned __int16 *)&v85, (const void **)v83);
        goto LABEL_111;
      }
    }
    else
    {
      p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    }
    SeUnlockSubjectContext(p_SubjectSecurityContext);
    v14 = 0;
    v25 = 0LL;
    NtfsBuildNormalizedNameWithTxfIsolation(v69, (__int64)a3, v26, 0, 0LL, 0LL, &v85);
LABEL_111:
    v23 = 1;
    v59 = 1;
    v22 = (PCUNICODE_STRING)&v85;
    v83 = (PCUNICODE_STRING)&v85;
    v20 = v82;
LABEL_119:
    if ( !v14 )
    {
      SeLockSubjectContext(&AccessState->SubjectSecurityContext);
      v65 = SeAuditingFileEventsWithContextEx(AccessGranted, a3[24] + 28LL, &AccessState->SubjectSecurityContext, &v63);
      v79 = v65;
      v20 = v82;
      v22 = v83;
      v23 = v59;
    }
    SourceString = (PCUNICODE_STRING)(a3[11] + 7496LL);
    Length = SourceString->Length;
    v44 = v22->Length;
    if ( ((v44 + Length + 4) & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v69, 3221225523LL, 2034698LL);
      NtfsRaiseStatusInternal(v69, -1073741773, 0, 0, 2034698LL);
    }
    v45 = v44 + Length + 4;
    DestinationString.MaximumLength = v45;
    if ( v23 && *v22->Buffer == 92 )
    {
      v64 = 1;
      v57 = v67;
    }
    else
    {
      v64 = 0;
      v46 = *(_QWORD *)(*(_QWORD *)(v20 + 48) + 64LL);
      if ( v46 )
      {
        v47 = (const UNICODE_STRING *)(v46 + 88);
        Source = v47;
        v91 = v47;
      }
      else
      {
        v47 = 0LL;
      }
      v48 = v47 && v47->Length;
      v57 = v48;
      v67 = v48;
      if ( v48 )
      {
        v45 += v47->Length;
        DestinationString.MaximumLength = v45;
      }
    }
    DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v45, 0x5346744Eu);
    RtlCopyUnicodeString(&DestinationString, SourceString);
    if ( !v64 && v57 )
    {
      RtlAppendUnicodeStringToString(&DestinationString, Source);
      if ( Source->Length != 2 )
      {
        v49 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Buffer[v49] = 92;
        DestinationString.Length += 2;
      }
    }
    if ( v59 )
      RtlAppendUnicodeStringToString(&DestinationString, v83);
    if ( v65 )
    {
      v49 = v69;
      if ( *(_QWORD *)(v69 + 360) )
      {
        v25 = *(GUID **)(v69 + 360);
      }
      else
      {
        v51 = a3[38];
        if ( v51 )
          v25 = *(GUID **)(v51 + 24);
      }
      v89 = v25;
      if ( !v25 && v84 && *(_QWORD *)(v84 + 168) )
      {
        LOBYTE(v50) = 1;
        TxfSetupTransactionContextForCreate(v69, v84, v50, (__int64)a3);
        v25 = *(GUID **)(v69 + 360);
        v89 = v25;
      }
    }
    if ( v86 )
    {
      if ( v25 )
      {
        TxfSetupTransactionForAuditing(v49, v25);
        SeOpenObjectForDeleteAuditAlarmWithTransaction(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          v25 + 16,
          &AccessState->GenerateOnClose);
      }
      else
      {
        SeOpenObjectForDeleteAuditAlarm(
          &FileString,
          0LL,
          &DestinationString,
          (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
          AccessState,
          0,
          AccessGranted,
          AccessMode,
          &AccessState->GenerateOnClose);
      }
    }
    else if ( v25 )
    {
      TxfSetupTransactionForAuditing(v49, v25);
      SeOpenObjectAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v25 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[24] + 28LL),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  if ( DestinationString.Buffer )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( *((_QWORD *)&v85 + 1) )
    ExFreePoolWithTag(*((PVOID *)&v85 + 1), 0);
  SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  if ( v17 )
    memset((char *)AccessState->AuxData + 88, 0, 0x80uLL);
  if ( !AccessGranted )
  {
    v52 = v72;
    if ( NtfsStatusDebugFlags && v72 )
      NtfsStatusTraceAndDebugInternal(v69, v72, 2034897LL);
    NtfsRaiseStatusInternal(v69, v52, 0, 0, 2034897LL);
  }
}
