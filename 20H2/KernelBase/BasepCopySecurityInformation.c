/*
 * XREFs of BasepCopySecurityInformation @ 0x180067160
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     BasepCopyFileCallback @ 0x18003F440 (BasepCopyFileCallback.c)
 *     GetSecurityDescriptorControl @ 0x1800675D0 (GetSecurityDescriptorControl.c)
 *     BasepCopyCreatorOwnerACE @ 0x1800675FC (BasepCopyCreatorOwnerACE.c)
 *     IsSetSecurityInfoPresent @ 0x1800970F0 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE handle,
        int a6,
        SECURITY_INFORMATION a7,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  int v12; // r14d
  BOOL v14; // esi
  __int64 v15; // rbx
  HANDLE v16; // r15
  int v17; // r12d
  char v18; // r9
  int v19; // r8d
  int v20; // edx
  SECURITY_INFORMATION v21; // r8d
  __int64 v22; // r9
  ULONG v23; // r14d
  PVOID AceByType; // rax
  int v25; // r14d
  bool v26; // al
  unsigned int v27; // r14d
  DWORD v29; // eax
  ACL *v30; // rcx
  DWORD v31; // eax
  PSID v32; // r8
  PACL v33; // rdx
  PACL v34; // rcx
  __int64 v35; // rdx
  PACL Acl; // [rsp+40h] [rbp-59h] BYREF
  SECURITY_INFORMATION v37; // [rsp+48h] [rbp-51h]
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  SECURITY_INFORMATION SecurityInfo; // [rsp+60h] [rbp-39h]
  DWORD dwRevision; // [rsp+64h] [rbp-35h] BYREF
  PSID v42; // [rsp+68h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+80h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+90h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v48; // [rsp+98h] [rbp-1h] BYREF
  WORD pControl; // [rsp+E0h] [rbp+47h] BYREF
  int v50; // [rsp+F0h] [rbp+57h]

  v50 = a3;
  v11 = a7;
  SecurityInfo = a7;
  v12 = a3;
  pDacl = 0LL;
  Acl = 0LL;
  ppSacl = 0LL;
  P = 0LL;
  LOBYTE(a7) = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v42 = 0LL;
  hMem = 0LL;
  v48 = 0LL;
  ppSecurityDescriptor = 0LL;
  pControl = 0;
  dwRevision = 0;
  v37 = SecurityInfo;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
  {
    v27 = 1;
    goto LABEL_33;
  }
  v14 = 1;
  if ( (a9 & 8) == 0 )
  {
    if ( (v11 & 0xFFFFFFDF) != 0 )
    {
      v35 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = handle;
        *(_DWORD *)(v35 + 20) = 1;
        *(_DWORD *)(v35 + 24) = 50;
        *(_QWORD *)(v35 + 64) = 0LL;
        *(_QWORD *)(v35 + 32) = a2;
      }
      v14 = BasepCopyFileCallback(0x14u, v35) != 0;
    }
    goto LABEL_32;
  }
  v15 = a8;
  v16 = handle;
  v17 = a6;
  if ( (v11 & 4) != 0 && ((v12 & 0x80020000) == 0 || (a6 & 0x40000) == 0) )
  {
    v11 &= ~4u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 5;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    v27 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(0x10u, v15) )
      goto LABEL_33;
    v12 = v50;
  }
  v18 = v37;
  if ( (v37 & 3) != 0 && ((v12 & 0x80020000) == 0 || (v17 & 0x80000) == 0) )
  {
    v11 &= 0xFFFFFFFC;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 5;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    v27 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(0x11u, v15) )
      goto LABEL_33;
    v18 = v37;
  }
  v19 = v50;
  if ( (v18 & 8) == 0 )
    goto LABEL_11;
  if ( (v50 & 0x1000000) == 0 || (v20 = a6, (a6 & 0x1000000) == 0) )
  {
    v11 &= ~8u;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 1314;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    v27 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(0x13u, v15) )
      goto LABEL_33;
    v19 = v50;
    v18 = v37;
LABEL_11:
    v20 = a6;
  }
  if ( (v18 & 0x20) != 0 && ((v19 & 0x80020000) == 0 || (v20 & 0x80040000) != -2147221504) )
    v11 &= ~0x20u;
  if ( (v18 & 0x10) != 0 && ((v19 & 0x80020000) == 0 || (v20 & 0x80000) == 0) )
  {
    v11 &= ~0x10u;
    if ( v15 )
    {
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 5;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    v27 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(0x13u, v15) )
      goto LABEL_33;
  }
  if ( !v11 )
  {
    v27 = 1;
    goto LABEL_33;
  }
  v21 = v11 | 1;
  if ( !a11 )
    v21 = SecurityInfo;
  v23 = GetSecurityInfo(a2, SE_FILE_OBJECT, v21, &ppsidOwner, &psidGroup, &pDacl, &Acl, &hMem);
  if ( v23 )
  {
    if ( RtlGetLastNtStatus() != -1073741637 )
      goto LABEL_93;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 50;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0x14u, v15) )
    {
LABEL_93:
      RtlSetLastWin32Error(v23);
      goto LABEL_94;
    }
LABEL_32:
    v27 = v14;
    goto LABEL_33;
  }
  if ( (v11 & 0x20) != 0 )
  {
    AceByType = RtlFindAceByType(Acl, 0x12u, 0LL);
    v25 = a11;
    v26 = AceByType != 0LL;
    LOBYTE(a7) = v26;
    if ( (a11 || v26) && GetSecurityInfo(v16, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v48) )
      v11 &= ~0x20u;
  }
  else
  {
    v25 = a11;
  }
  if ( !pDacl )
    v11 &= ~4u;
  if ( !Acl )
    v11 &= 0xFFFFFFC7;
  if ( (v11 & 0xC) == 0 || GetSecurityDescriptorControl(hMem, &pControl, &dwRevision) )
  {
    if ( (v11 & 4) != 0 )
    {
      v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000;
      if ( v25 )
      {
        v31 = GetSecurityInfo(v16, SE_FILE_OBJECT, 1u, &v42, 0LL, 0LL, 0LL, &ppSecurityDescriptor);
        v32 = v42;
        if ( v31 )
          v32 = 0LL;
        v42 = v32;
        BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v32);
      }
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (pControl & 0x2000) != 0 )
        v11 |= 0x40000000u;
      else
        v11 |= 0x10000000u;
    }
    if ( (v11 & 0x20) == 0 )
    {
LABEL_31:
      while ( v11 )
      {
        v29 = SetSecurityInfo(v16, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
        if ( !v29 )
          break;
        if ( (v11 & 3) != 0 )
        {
          if ( v15 )
          {
            *(_DWORD *)(v15 + 20) = 1;
            *(_DWORD *)(v15 + 24) = v29;
            *(_QWORD *)(v15 + 64) = 0LL;
            *(_QWORD *)(v15 + 32) = a2;
            *(_QWORD *)(v15 + 40) = v16;
          }
          if ( !(unsigned int)BasepCopyFileCallback(0x12u, v15) )
            goto LABEL_95;
          v11 &= 0xFFFFFFFC;
        }
        else
        {
          if ( v15 )
          {
            *(_DWORD *)(v15 + 20) = 1;
            *(_DWORD *)(v15 + 24) = v29;
            *(_QWORD *)(v15 + 64) = 0LL;
            *(_QWORD *)(v15 + 32) = a2;
            *(_QWORD *)(v15 + 40) = v16;
          }
          if ( !(unsigned int)BasepCopyFileCallback(0x10u, v15) )
            goto LABEL_95;
          v11 = 0;
        }
      }
      goto LABEL_32;
    }
    if ( v25 )
    {
      v33 = Acl;
      LOBYTE(v22) = 1;
      v34 = ppSacl;
    }
    else
    {
      if ( !(_BYTE)a7 )
      {
LABEL_46:
        v30 = Acl;
        if ( P )
          v30 = (ACL *)P;
        Acl = v30;
        goto LABEL_31;
      }
      v33 = ppSacl;
      v22 = 0LL;
      v34 = Acl;
    }
    if ( (int)RtlpMergeSecurityAttributeInformation(v34, v33, &P, v22) < 0 )
      goto LABEL_31;
    goto LABEL_46;
  }
LABEL_94:
  *a10 = 1;
LABEL_95:
  v27 = 0;
LABEL_33:
  if ( hMem )
    LocalFree(hMem);
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( v48 )
    LocalFree(v48);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v27;
}
