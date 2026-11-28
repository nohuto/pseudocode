/*
 * XREFs of BasepCopySecurityInformation @ 0x18004AD00
 * Callers:
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     GetSecurityDescriptorControl @ 0x180047D30 (GetSecurityDescriptorControl.c)
 *     BasepCopyFileCallback @ 0x18004B8D0 (BasepCopyFileCallback.c)
 *     IsSetSecurityInfoPresent @ 0x18007C218 (IsSetSecurityInfoPresent.c)
 *     BasepCopyCreatorOwnerACE @ 0x1800A3D10 (BasepCopyCreatorOwnerACE.c)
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
  unsigned __int8 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rbx
  HANDLE v17; // r15
  int v18; // r12d
  char v19; // r9
  __int64 v20; // r8
  int v21; // edx
  SECURITY_INFORMATION v22; // r8d
  __int64 v23; // r9
  bool v24; // al
  bool v26; // cf
  DWORD v27; // eax
  __int64 v28; // r8
  ACL *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  DWORD v32; // eax
  PSID v33; // r8
  PACL v34; // rdx
  PACL v35; // rcx
  PACL Acl; // [rsp+40h] [rbp-59h] BYREF
  SECURITY_INFORMATION v37; // [rsp+48h] [rbp-51h]
  SECURITY_INFORMATION SecurityInfo; // [rsp+4Ch] [rbp-4Dh]
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  DWORD dwRevision; // [rsp+60h] [rbp-39h] BYREF
  PSID v42; // [rsp+68h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+80h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+90h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v48; // [rsp+98h] [rbp-1h] BYREF
  WORD pControl; // [rsp+E0h] [rbp+47h] BYREF
  unsigned int v50; // [rsp+F0h] [rbp+57h] BYREF

  v50 = a3;
  v11 = a7;
  SecurityInfo = a7;
  pDacl = 0LL;
  Acl = 0LL;
  v14 = 0;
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
    goto LABEL_105;
  if ( (a9 & 8) == 0 )
  {
    if ( (v11 & 0xFFFFFFDF) != 0 )
    {
      v30 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = handle;
        *(_DWORD *)(v30 + 20) = 1;
        *(_DWORD *)(v30 + 24) = 50;
        *(_QWORD *)(v30 + 64) = 0LL;
        *(_QWORD *)(v30 + 32) = a2;
      }
      if ( (unsigned int)BasepCopyFileCallback(20LL, v30, v15) )
        goto LABEL_30;
      goto LABEL_31;
    }
LABEL_105:
    v14 = 1;
    goto LABEL_31;
  }
  v16 = a8;
  v17 = handle;
  if ( (v11 & 4) != 0 )
  {
    v26 = a3 < 0;
    v18 = a6;
    if ( !v26 || (a6 & 0x40000) == 0 )
    {
      v11 &= ~4u;
      if ( a8 )
      {
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(v16 + 24) = 5;
        *(_QWORD *)(v16 + 64) = 0LL;
        *(_QWORD *)(v16 + 32) = a2;
        *(_QWORD *)(v16 + 40) = v17;
      }
      if ( !(unsigned int)BasepCopyFileCallback(16LL, v16, v15) )
        goto LABEL_31;
    }
  }
  else
  {
    v18 = a6;
  }
  v19 = v37;
  if ( (v37 & 3) != 0 && (_bittest((const signed __int32 *)&v50, 0x1Fu) & ((v18 & 0x80000) != 0)) == 0 )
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
    if ( !(unsigned int)BasepCopyFileCallback(17LL, v16, v15) )
      goto LABEL_31;
    v19 = v37;
  }
  v20 = v50;
  if ( (v19 & 8) == 0 )
    goto LABEL_9;
  if ( (v50 & 0x1000000) == 0 || (v21 = a6, (a6 & 0x1000000) == 0) )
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
    if ( !(unsigned int)BasepCopyFileCallback(19LL, v16, v20) )
      goto LABEL_31;
    v20 = v50;
    v19 = v37;
LABEL_9:
    v21 = a6;
  }
  if ( (v19 & 0x20) != 0 && ((v21 & 0x80040000) != -2147221504 || (int)v20 >= 0) )
    v11 &= ~0x20u;
  if ( (v19 & 0x10) == 0 || (v20 & 0x80020000) != 0 && (v21 & 0x80000) != 0 )
    goto LABEL_108;
  v11 &= ~0x10u;
  if ( v16 )
  {
    *(_DWORD *)(v16 + 20) = 1;
    *(_DWORD *)(v16 + 24) = 5;
    *(_QWORD *)(v16 + 64) = 0LL;
    *(_QWORD *)(v16 + 32) = a2;
    *(_QWORD *)(v16 + 40) = v17;
  }
  if ( (unsigned int)BasepCopyFileCallback(19LL, v16, v20) )
  {
LABEL_108:
    if ( v11 )
    {
      v22 = v11 | 1;
      if ( !a11 )
        v22 = SecurityInfo;
      SecurityInfo = GetSecurityInfo(a2, SE_FILE_OBJECT, v22, &ppsidOwner, &psidGroup, &pDacl, &Acl, &hMem);
      if ( !SecurityInfo )
      {
        if ( (v11 & 0x20) != 0 )
        {
          v24 = RtlFindAceByType(Acl, 0x12u, 0LL) != 0LL;
          LOBYTE(a7) = v24;
          if ( a11 || v24 )
          {
            if ( GetSecurityInfo(v17, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v48) )
              v11 &= ~0x20u;
          }
        }
        if ( !pDacl )
          v11 &= ~4u;
        if ( !Acl )
          v11 &= 0xFFFFFFC7;
        if ( (v11 & 0xC) != 0 && !GetSecurityDescriptorControl(hMem, &pControl, &dwRevision) )
        {
          *a10 = 1;
          goto LABEL_31;
        }
        if ( (v11 & 4) != 0 )
        {
          v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000;
          if ( a11 )
          {
            v32 = GetSecurityInfo(v17, SE_FILE_OBJECT, 1u, &v42, 0LL, 0LL, 0LL, &ppSecurityDescriptor);
            v33 = v42;
            if ( v32 )
              v33 = 0LL;
            v42 = v33;
            BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v33);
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
LABEL_29:
          while ( v11 )
          {
            v27 = SetSecurityInfo(v17, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
            if ( !v27 )
              break;
            if ( (v11 & 3) != 0 )
            {
              if ( v16 )
              {
                *(_DWORD *)(v16 + 20) = 1;
                *(_DWORD *)(v16 + 24) = v27;
                *(_QWORD *)(v16 + 64) = 0LL;
                *(_QWORD *)(v16 + 32) = a2;
                *(_QWORD *)(v16 + 40) = v17;
              }
              if ( !(unsigned int)BasepCopyFileCallback(18LL, v16, v28) )
                goto LABEL_31;
              v11 &= 0xFFFFFFFC;
            }
            else
            {
              if ( v16 )
              {
                *(_DWORD *)(v16 + 20) = 1;
                *(_DWORD *)(v16 + 24) = v27;
                *(_QWORD *)(v16 + 64) = 0LL;
                *(_QWORD *)(v16 + 32) = a2;
                *(_QWORD *)(v16 + 40) = v17;
              }
              if ( !(unsigned int)BasepCopyFileCallback(16LL, v16, v28) )
                goto LABEL_31;
              v11 = 0;
            }
          }
          goto LABEL_30;
        }
        if ( a11 )
        {
          v34 = Acl;
          LOBYTE(v23) = 1;
          v35 = ppSacl;
        }
        else
        {
          if ( !(_BYTE)a7 )
          {
LABEL_49:
            v29 = Acl;
            if ( P )
              v29 = (ACL *)P;
            Acl = v29;
            goto LABEL_29;
          }
          v34 = ppSacl;
          v23 = 0LL;
          v35 = Acl;
        }
        if ( (int)RtlpMergeSecurityAttributeInformation(v35, v34, &P, v23) < 0 )
          goto LABEL_29;
        goto LABEL_49;
      }
      if ( RtlGetLastNtStatus() != -1073741637 )
        goto LABEL_83;
      if ( v16 )
      {
        *(_DWORD *)(v16 + 20) = 1;
        *(_DWORD *)(v16 + 24) = 50;
        *(_QWORD *)(v16 + 64) = 0LL;
        *(_QWORD *)(v16 + 32) = a2;
        *(_QWORD *)(v16 + 40) = v17;
      }
      if ( !(unsigned int)BasepCopyFileCallback(20LL, v16, v31) )
      {
LABEL_83:
        RtlSetLastWin32Error(SecurityInfo);
        *a10 = 1;
        goto LABEL_31;
      }
    }
LABEL_30:
    v14 = 1;
  }
LABEL_31:
  if ( hMem )
    LocalFree(hMem);
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( v48 )
    LocalFree(v48);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v14;
}
