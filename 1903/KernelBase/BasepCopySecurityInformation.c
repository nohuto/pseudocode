/*
 * XREFs of BasepCopySecurityInformation @ 0x180048BDC
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 * Callees:
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     BasepCopyFileCallback @ 0x180049860 (BasepCopyFileCallback.c)
 *     GetSecurityDescriptorControl @ 0x180070180 (GetSecurityDescriptorControl.c)
 *     BasepCopyCreatorOwnerACE @ 0x180080208 (BasepCopyCreatorOwnerACE.c)
 *     IsSetSecurityInfoPresent @ 0x18008B598 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        unsigned int a3,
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
  unsigned int v12; // r14d
  __int64 v14; // r8
  BOOL v15; // esi
  __int64 v16; // rbx
  HANDLE v17; // r15
  int v18; // r12d
  char v19; // r9
  __int64 v20; // r8
  int v21; // edx
  SECURITY_INFORMATION v22; // r8d
  __int64 v23; // r9
  ULONG v24; // r14d
  PVOID AceByType; // rax
  int v26; // r14d
  bool v27; // al
  unsigned int v28; // r14d
  DWORD v30; // eax
  __int64 v31; // r8
  ACL *v32; // rcx
  DWORD v33; // eax
  PSID v34; // r8
  PACL v35; // rdx
  PACL v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  PACL Acl; // [rsp+40h] [rbp-59h] BYREF
  SECURITY_INFORMATION v40; // [rsp+48h] [rbp-51h]
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  SECURITY_INFORMATION SecurityInfo; // [rsp+60h] [rbp-39h]
  DWORD dwRevision; // [rsp+64h] [rbp-35h] BYREF
  PSID v45; // [rsp+68h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+80h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+90h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v51; // [rsp+98h] [rbp-1h] BYREF
  WORD pControl; // [rsp+E0h] [rbp+47h] BYREF
  unsigned int v53; // [rsp+F0h] [rbp+57h]

  v53 = a3;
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
  v45 = 0LL;
  hMem = 0LL;
  v51 = 0LL;
  ppSecurityDescriptor = 0LL;
  pControl = 0;
  dwRevision = 0;
  v40 = SecurityInfo;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
  {
    v28 = 1;
    goto LABEL_33;
  }
  v15 = 1;
  if ( (a9 & 8) == 0 )
  {
    if ( (v11 & 0xFFFFFFDF) != 0 )
    {
      v37 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = handle;
        *(_DWORD *)(v37 + 20) = 1;
        *(_DWORD *)(v37 + 24) = 50;
        *(_QWORD *)(v37 + 64) = 0LL;
        *(_QWORD *)(v37 + 32) = a2;
      }
      v15 = BasepCopyFileCallback(20LL, v37, v14) != 0;
    }
    goto LABEL_32;
  }
  v16 = a8;
  v17 = handle;
  v18 = a6;
  if ( (v11 & 4) != 0 && ((v12 & 0x80020000) == 0 || (a6 & 0x40000) == 0) )
  {
    v11 &= ~4u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 5;
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 40) = v17;
    }
    v28 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(16LL, v16, v14) )
      goto LABEL_33;
    v12 = v53;
  }
  v19 = v40;
  if ( (v40 & 3) != 0 && ((v12 & 0x80020000) == 0 || (v18 & 0x80000) == 0) )
  {
    v11 &= 0xFFFFFFFC;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 5;
      *(_QWORD *)(v16 + 64) = 0LL;
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 40) = v17;
    }
    v28 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(17LL, v16, v14) )
      goto LABEL_33;
    v19 = v40;
  }
  v20 = v53;
  if ( (v19 & 8) == 0 )
    goto LABEL_11;
  if ( (v53 & 0x1000000) == 0 || (v21 = a6, (a6 & 0x1000000) == 0) )
  {
    v11 &= ~8u;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 1314;
      *(_QWORD *)(v16 + 64) = 0LL;
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 40) = v17;
    }
    v28 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL, v16, v20) )
      goto LABEL_33;
    v20 = v53;
    v19 = v40;
LABEL_11:
    v21 = a6;
  }
  if ( (v19 & 0x20) != 0 && ((v20 & 0x80020000) == 0 || (v21 & 0x80040000) != -2147221504) )
    v11 &= ~0x20u;
  if ( (v19 & 0x10) != 0 && ((v20 & 0x80020000) == 0 || (v21 & 0x80000) == 0) )
  {
    v11 &= ~0x10u;
    if ( v16 )
    {
      *(_QWORD *)(v16 + 64) = 0LL;
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 5;
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 40) = v17;
    }
    v28 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL, v16, v20) )
      goto LABEL_33;
  }
  if ( !v11 )
  {
    v28 = 1;
    goto LABEL_33;
  }
  v22 = v11 | 1;
  if ( !a11 )
    v22 = SecurityInfo;
  v24 = GetSecurityInfo(a2, SE_FILE_OBJECT, v22, &ppsidOwner, &psidGroup, &pDacl, &Acl, &hMem);
  if ( v24 )
  {
    if ( RtlGetLastNtStatus() != -1073741637 )
      goto LABEL_93;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 20) = 1;
      *(_DWORD *)(v16 + 24) = 50;
      *(_QWORD *)(v16 + 64) = 0LL;
      *(_QWORD *)(v16 + 32) = a2;
      *(_QWORD *)(v16 + 40) = v17;
    }
    if ( !(unsigned int)BasepCopyFileCallback(20LL, v16, v38) )
    {
LABEL_93:
      RtlSetLastWin32Error(v24);
      goto LABEL_94;
    }
LABEL_32:
    v28 = v15;
    goto LABEL_33;
  }
  if ( (v11 & 0x20) != 0 )
  {
    AceByType = RtlFindAceByType(Acl, 0x12u, 0LL);
    v26 = a11;
    v27 = AceByType != 0LL;
    LOBYTE(a7) = v27;
    if ( (a11 || v27) && GetSecurityInfo(v17, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v51) )
      v11 &= ~0x20u;
  }
  else
  {
    v26 = a11;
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
      if ( v26 )
      {
        v33 = GetSecurityInfo(v17, SE_FILE_OBJECT, 1u, &v45, 0LL, 0LL, 0LL, &ppSecurityDescriptor);
        v34 = v45;
        if ( v33 )
          v34 = 0LL;
        v45 = v34;
        BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v34);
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
        v30 = SetSecurityInfo(v17, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
        if ( !v30 )
          break;
        if ( (v11 & 3) != 0 )
        {
          if ( v16 )
          {
            *(_DWORD *)(v16 + 20) = 1;
            *(_DWORD *)(v16 + 24) = v30;
            *(_QWORD *)(v16 + 64) = 0LL;
            *(_QWORD *)(v16 + 32) = a2;
            *(_QWORD *)(v16 + 40) = v17;
          }
          if ( !(unsigned int)BasepCopyFileCallback(18LL, v16, v31) )
            goto LABEL_95;
          v11 &= 0xFFFFFFFC;
        }
        else
        {
          if ( v16 )
          {
            *(_DWORD *)(v16 + 20) = 1;
            *(_DWORD *)(v16 + 24) = v30;
            *(_QWORD *)(v16 + 64) = 0LL;
            *(_QWORD *)(v16 + 32) = a2;
            *(_QWORD *)(v16 + 40) = v17;
          }
          if ( !(unsigned int)BasepCopyFileCallback(16LL, v16, v31) )
            goto LABEL_95;
          v11 = 0;
        }
      }
      goto LABEL_32;
    }
    if ( v26 )
    {
      v35 = Acl;
      LOBYTE(v23) = 1;
      v36 = ppSacl;
    }
    else
    {
      if ( !(_BYTE)a7 )
      {
LABEL_46:
        v32 = Acl;
        if ( P )
          v32 = (ACL *)P;
        Acl = v32;
        goto LABEL_31;
      }
      v35 = ppSacl;
      v23 = 0LL;
      v36 = Acl;
    }
    if ( (int)RtlpMergeSecurityAttributeInformation(v36, v35, &P, v23) < 0 )
      goto LABEL_31;
    goto LABEL_46;
  }
LABEL_94:
  *a10 = 1;
LABEL_95:
  v28 = 0;
LABEL_33:
  if ( hMem )
    LocalFree(hMem);
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( v51 )
    LocalFree(v51);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v28;
}
