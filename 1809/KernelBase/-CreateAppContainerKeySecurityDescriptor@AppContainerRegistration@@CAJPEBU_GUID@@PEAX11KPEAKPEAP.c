/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001DC0
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1800E9580 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EB84 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000EBEC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     CreateWellKnownSid @ 0x18005B940 (CreateWellKnownSid.c)
 *     MakeSelfRelativeSD @ 0x180070720 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x180072330 (InitializeAcl.c)
 *     AddAccessAllowedAceEx @ 0x1800725D0 (AddAccessAllowedAceEx.c)
 *     InitializeSecurityDescriptor @ 0x180072610 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x180076C00 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x180078CA0 (SetSecurityDescriptorGroup.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800E85B0 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        const struct _GUID *a1,
        void *a2,
        void *a3,
        void *a4,
        unsigned int AccessMask,
        unsigned int *a6,
        void **a7,
        char *Buffer)
{
  ACL *v10; // rbx
  int v11; // eax
  int v12; // eax
  PSID v13; // r12
  unsigned int LastError; // r13d
  const char *v15; // r9
  int v16; // eax
  PSID v17; // r15
  const char *v18; // r9
  int v19; // eax
  PSID v20; // r14
  const char *v21; // r9
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG v24; // eax
  ULONG v25; // eax
  DWORD v26; // r9d
  ULONG v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  PSECURITY_DESCRIPTOR v30; // rsi
  const char *v31; // r9
  PSID v32; // r13
  NTSTATUS v33; // eax
  signed int v34; // eax
  int v35; // eax
  PSECURITY_DESCRIPTOR v36; // rdi
  void *v37; // rcx
  void *v38; // rdx
  unsigned int v39; // r8d
  _QWORD **v40; // rax
  _QWORD *v41; // rcx
  ULONG v43; // eax
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rdx
  unsigned int LastErrorMsg; // eax
  const char *v48; // [rsp+28h] [rbp-71h]
  char *v49; // [rsp+30h] [rbp-69h]
  char *v50; // [rsp+30h] [rbp-69h]
  DWORD cbSid; // [rsp+48h] [rbp-51h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-49h] BYREF
  PSID pSid; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v54[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v55[3]; // [rsp+70h] [rbp-29h] BYREF
  int v56; // [rsp+88h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  const struct _GUID *v58; // [rsp+E8h] [rbp+4Fh] BYREF
  PSID Sid; // [rsp+F0h] [rbp+57h]
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+F8h] [rbp+5Fh] BYREF
  PSID v61; // [rsp+100h] [rbp+67h]

  v61 = a4;
  pSelfRelativeSecurityDescriptor = a3;
  Sid = a2;
  v58 = a1;
  v54[0] = &off_180109058;
  v54[1] = &v58;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v55,
    (struct wil::details::IFailureCallback *)v54,
    (struct wil::CallContextInfo *)a3,
    (bool)a4);
  v10 = 0LL;
  pSid = 0LL;
  cbSid = 68;
  v11 = (a4 != 0LL) + 5;
  if ( !a3 )
    v11 = (a4 != 0LL) + 4;
  LODWORD(pSecurityDescriptor) = v11;
  v12 = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
  v13 = pSid;
  LastError = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12,
      (int)v48);
  }
  else
  {
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      cbSid = 68;
      pSid = 0LL;
      v16 = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
      v17 = pSid;
      LastError = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x183,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v16,
          (int)v48);
        goto LABEL_35;
      }
      if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x188,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v18);
        goto LABEL_35;
      }
      cbSid = 68;
      pSid = 0LL;
      v19 = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
      v20 = pSid;
      LastError = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18C,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v19,
          (int)v48);
        goto LABEL_34;
      }
      if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x191,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v21);
        goto LABEL_34;
      }
      pSid = 0LL;
      cbSid = 12 * (_DWORD)pSecurityDescriptor + 8;
      v22 = RtlLengthSid(v17);
      cbSid += v22;
      v23 = RtlLengthSid(v20);
      cbSid += v23;
      v24 = RtlLengthSid(v13);
      cbSid += v24;
      v25 = RtlLengthSid(Sid);
      v26 = v25 + cbSid;
      cbSid += v25;
      if ( a4 )
      {
        v27 = RtlLengthSid(a4);
        v26 = v27 + cbSid;
        cbSid += v27;
      }
      if ( a3 )
      {
        v43 = RtlLengthSid(a3);
        v26 = cbSid + v43;
      }
      cbSid = (v26 + 3) & 0xFFFFFFFC;
      v28 = StringCchPrintfA(
              Buffer,
              0x104uLL,
              "CreateAppContainerKeySD %ul mask 0x%0x %d %d ",
              cbSid,
              AccessMask,
              a3 != 0LL,
              a4 != 0LL);
      LODWORD(v49) = cbSid;
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x1A9,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v28,
        (__int64)"StringCchPrintf %ul 0x%0x",
        v49);
      pSecurityDescriptor = 0LL;
      v29 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
      v30 = pSecurityDescriptor;
      LastError = v29;
      if ( v29 >= 0 )
      {
        if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
        {
          LastError = Common::GlobalHeap::Alloc(cbSid, &pSid);
          if ( (LastError & 0x80000000) != 0 )
          {
            LODWORD(v50) = cbSid;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x1B0,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)LastError,
              (int)"Size %u",
              v50);
            v10 = (ACL *)pSid;
LABEL_33:
            Common::GlobalHeap::Free(v30);
            Common::GlobalHeap::Free(v10);
LABEL_34:
            Common::GlobalHeap::Free(v20);
LABEL_35:
            Common::GlobalHeap::Free(v17);
            goto LABEL_36;
          }
          v10 = (ACL *)pSid;
          if ( !InitializeAcl((PACL)pSid, cbSid, 2u) )
          {
            LODWORD(v48) = cbSid;
            LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                             retaddr,
                             (void *)0x1B1,
                             (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                             "Size %u",
                             v48);
LABEL_65:
            LastError = LastErrorMsg;
            goto LABEL_33;
          }
          if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, v13) )
          {
            if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0x20019u, v20) )
            {
              if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, v17) )
              {
                v32 = Sid;
                if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, Sid) )
                {
                  if ( pSelfRelativeSecurityDescriptor
                    && !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, pSelfRelativeSecurityDescriptor) )
                  {
                    v46 = 470LL;
                    goto LABEL_64;
                  }
                  if ( v61 && !AddAccessAllowedAceEx(v10, 2u, 3u, AccessMask, v61) )
                  {
                    v46 = 480LL;
                    goto LABEL_64;
                  }
                  v33 = RtlSetDaclSecurityDescriptor(v30, 1u, v10, 0);
                  if ( v33 < 0 )
                  {
                    BaseSetLastNTError((unsigned int)v33);
                    v46 = 484LL;
                    goto LABEL_64;
                  }
                  if ( !SetSecurityDescriptorOwner(v30, v32, 0) )
                  {
                    v46 = 485LL;
                    goto LABEL_64;
                  }
                  if ( !SetSecurityDescriptorGroup(v30, v32, 0) )
                  {
                    v46 = 486LL;
                    goto LABEL_64;
                  }
                  cbSid = 0;
                  if ( MakeSelfRelativeSD(v30, 0LL, &cbSid) )
                  {
                    LastError = -2147024895;
                    v45 = 493LL;
                  }
                  else
                  {
                    v34 = GetLastError();
                    LastError = v34;
                    if ( v34 == 122 )
                    {
                      pSelfRelativeSecurityDescriptor = 0LL;
                      v35 = Common::GlobalHeap::Alloc(cbSid, &pSelfRelativeSecurityDescriptor);
                      v36 = pSelfRelativeSecurityDescriptor;
                      LastError = v35;
                      if ( v35 < 0 )
                      {
                        LODWORD(v50) = cbSid;
                        wil::details::in1diag3::Return_HrMsg(
                          retaddr,
                          (void *)0x1F2,
                          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                          (const char *)(unsigned int)v35,
                          (int)"Size %u",
                          v50);
                      }
                      else if ( MakeSelfRelativeSD(v30, pSelfRelativeSecurityDescriptor, &cbSid) )
                      {
                        v37 = v36;
                        v36 = 0LL;
                        LastError = 0;
                        *a6 = -2147483641;
                        *a7 = v37;
                      }
                      else
                      {
                        LODWORD(v48) = cbSid;
                        LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                                      retaddr,
                                      (void *)0x1F3,
                                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                      "Size %u",
                                      v48);
                      }
                      Common::GlobalHeap::Free(v36);
                      goto LABEL_33;
                    }
                    if ( v34 > 0 )
                      LastError = (unsigned __int16)v34 | 0x80070000;
                    if ( (LastError & 0x80000000) == 0 )
                      goto LABEL_33;
                    v45 = 495LL;
                  }
                  v44 = LastError;
LABEL_72:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v45,
                    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)v44,
                    (int)v48);
                  goto LABEL_33;
                }
                v46 = 461LL;
              }
              else
              {
                v46 = 454LL;
              }
            }
            else
            {
              v46 = 447LL;
            }
          }
          else
          {
            v46 = 440LL;
          }
        }
        else
        {
          v46 = 429LL;
        }
LABEL_64:
        LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)v46,
                         (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         v31);
        goto LABEL_65;
      }
      v44 = (unsigned int)v29;
      v45 = 428LL;
      goto LABEL_72;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x17F,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v15);
  }
LABEL_36:
  Common::GlobalHeap::Free(v13);
  if ( v56 )
  {
    if ( v56 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v38, v39, (const char *)0x8007029CLL, (int)v48);
    v40 = (_QWORD **)v55[0];
    v56 = 0;
    while ( 1 )
    {
      v41 = *v40;
      if ( !*v40 )
        break;
      if ( v41 == v55 )
      {
        *v40 = (_QWORD *)v55[2];
        return LastError;
      }
      v40 = (_QWORD **)(v41 + 2);
      v55[0] = v41 + 2;
    }
  }
  return LastError;
}
