/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011365C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     MakeSelfRelativeSD @ 0x180075DA0 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x180078E40 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x1800794E0 (InitializeSecurityDescriptor.c)
 *     AddAccessAllowedAceEx @ 0x18007C010 (AddAccessAllowedAceEx.c)
 *     SetSecurityDescriptorOwner @ 0x18007CA40 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18007DA30 (SetSecurityDescriptorGroup.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180086AF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     CreateWellKnownSid @ 0x180088D10 (CreateWellKnownSid.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800EBC88 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x180102568 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  int LastError; // r13d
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
  ULONG v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  PSECURITY_DESCRIPTOR v31; // rsi
  const char *v32; // r9
  PSID v33; // r13
  int v34; // eax
  signed int v35; // eax
  int v36; // eax
  PSID v37; // rdi
  void *v38; // rcx
  void *v39; // rdx
  unsigned int v40; // r8d
  _QWORD **v41; // rax
  _QWORD *v42; // rcx
  unsigned __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rdx
  int LastErrorMsg; // eax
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
  PSID pSelfRelativeSecurityDescriptor; // [rsp+F8h] [rbp+5Fh] BYREF
  PSID v61; // [rsp+100h] [rbp+67h]

  v61 = a4;
  pSelfRelativeSecurityDescriptor = a3;
  Sid = a2;
  v58 = a1;
  v54[0] = off_1801343E0;
  v54[1] = &v58;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v55,
    (struct wil::details::IFailureCallback *)v54,
    (struct wil::CallContextInfo *)a3);
  v10 = 0LL;
  pSid = 0LL;
  cbSid = 68;
  v11 = (a4 != 0LL) + 5;
  if ( !a3 )
    v11 = (a4 != 0LL) + 4;
  LODWORD(pSecurityDescriptor) = v11;
  v12 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
  v13 = pSid;
  LastError = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17A,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      cbSid = 68;
      pSid = 0LL;
      v16 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
      v17 = pSid;
      LastError = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x183,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_36;
      }
      if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x188,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v18);
        goto LABEL_36;
      }
      cbSid = 68;
      pSid = 0LL;
      v19 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
      v20 = pSid;
      LastError = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18C,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_35;
      }
      if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, pSid, &cbSid) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x191,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      v21);
        goto LABEL_35;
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
        v28 = RtlLengthSid(a3);
        v26 = cbSid + v28;
      }
      cbSid = (v26 + 3) & 0xFFFFFFFC;
      v29 = StringCchPrintfA(
              Buffer,
              260LL,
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
        (const char *)v29,
        (__int64)"StringCchPrintf %ul 0x%0x",
        v49);
      pSecurityDescriptor = 0LL;
      v30 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &pSecurityDescriptor);
      v31 = pSecurityDescriptor;
      LastError = v30;
      if ( v30 < 0 )
      {
        v44 = (unsigned int)v30;
        v45 = 428LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v45,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v44);
        goto LABEL_34;
      }
      if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
      {
        LastError = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSid);
        if ( LastError < 0 )
        {
          LODWORD(v50) = cbSid;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x1B0,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)LastError,
            (int)"Size %u",
            v50);
          v10 = (ACL *)pSid;
LABEL_34:
          Common::GlobalHeap::Free(v31);
          Common::GlobalHeap::Free(v10);
LABEL_35:
          Common::GlobalHeap::Free(v20);
LABEL_36:
          Common::GlobalHeap::Free(v17);
          goto LABEL_37;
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
          goto LABEL_34;
        }
        if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, v13) )
        {
          if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0x20019u, v20) )
          {
            if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, v17) )
            {
              v33 = Sid;
              if ( AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, Sid) )
              {
                if ( pSelfRelativeSecurityDescriptor
                  && !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, pSelfRelativeSecurityDescriptor) )
                {
                  v46 = 470LL;
                }
                else if ( v61 && !AddAccessAllowedAceEx(v10, 2u, 3u, AccessMask, v61) )
                {
                  v46 = 480LL;
                }
                else
                {
                  v34 = RtlSetDaclSecurityDescriptor(v31, 1u, v10, 0);
                  if ( v34 < 0 )
                  {
                    BaseSetLastNTError(v34);
                    v46 = 484LL;
                  }
                  else if ( SetSecurityDescriptorOwner(v31, v33, 0) )
                  {
                    if ( SetSecurityDescriptorGroup(v31, v33, 0) )
                    {
                      cbSid = 0;
                      if ( MakeSelfRelativeSD(v31, 0LL, &cbSid) )
                      {
                        LastError = -2147024895;
                        v45 = 493LL;
                      }
                      else
                      {
                        v35 = GetLastError();
                        LastError = v35;
                        if ( v35 == 122 )
                        {
                          pSelfRelativeSecurityDescriptor = 0LL;
                          v36 = Common::GlobalHeap::Alloc(
                                  (ReservedForLocalUse *)cbSid,
                                  &pSelfRelativeSecurityDescriptor);
                          v37 = pSelfRelativeSecurityDescriptor;
                          LastError = v36;
                          if ( v36 < 0 )
                          {
                            LODWORD(v50) = cbSid;
                            wil::details::in1diag3::Return_HrMsg(
                              retaddr,
                              (void *)0x1F2,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)(unsigned int)v36,
                              (int)"Size %u",
                              v50);
                          }
                          else if ( MakeSelfRelativeSD(v31, pSelfRelativeSecurityDescriptor, &cbSid) )
                          {
                            v38 = v37;
                            v37 = 0LL;
                            LastError = 0;
                            *a6 = -2147483641;
                            *a7 = v38;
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
                          Common::GlobalHeap::Free(v37);
                          goto LABEL_34;
                        }
                        if ( v35 > 0 )
                          LastError = (unsigned __int16)v35 | 0x80070000;
                        if ( LastError >= 0 )
                          goto LABEL_34;
                        v45 = 495LL;
                      }
                      v44 = (unsigned int)LastError;
                      goto LABEL_72;
                    }
                    v46 = 486LL;
                  }
                  else
                  {
                    v46 = 485LL;
                  }
                }
              }
              else
              {
                v46 = 461LL;
              }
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
      LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)v46,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       v32);
      goto LABEL_65;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x17F,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v15);
  }
LABEL_37:
  Common::GlobalHeap::Free(v13);
  if ( v56 )
  {
    if ( v56 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v39, v40, (const char *)0x8007029CLL, (int)v48);
    v41 = (_QWORD **)v55[0];
    v56 = 0;
    while ( 1 )
    {
      v42 = *v41;
      if ( !*v41 )
        break;
      if ( v42 == v55 )
      {
        *v41 = (_QWORD *)v55[2];
        return (unsigned int)LastError;
      }
      v41 = (_QWORD **)(v42 + 2);
      v55[0] = v42 + 2;
    }
  }
  return (unsigned int)LastError;
}
