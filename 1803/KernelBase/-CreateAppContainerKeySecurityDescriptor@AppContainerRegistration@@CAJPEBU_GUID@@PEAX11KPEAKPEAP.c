/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z @ 0x1800D68D4
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D6F58 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     MakeSelfRelativeSD @ 0x180063420 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x180064830 (InitializeAcl.c)
 *     AddAccessAllowedAceEx @ 0x180065560 (AddAccessAllowedAceEx.c)
 *     InitializeSecurityDescriptor @ 0x180065730 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x180069200 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18006A2F0 (SetSecurityDescriptorGroup.c)
 *     CreateWellKnownSid @ 0x180073060 (CreateWellKnownSid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800D5A5C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        const struct _GUID *a1,
        void *a2,
        void *a3,
        void *a4,
        DWORD AccessMask,
        unsigned int *a6,
        void **a7)
{
  ACL *v9; // rbx
  int v10; // eax
  int v11; // eax
  PSID v12; // r12
  int LastError; // r13d
  const char *v14; // r9
  int v15; // eax
  PSID v16; // r15
  const char *v17; // r9
  int v18; // eax
  PSID v19; // r14
  const char *v20; // r9
  ULONG v21; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG v24; // eax
  DWORD v25; // ecx
  ULONG v26; // eax
  ULONG v27; // eax
  DWORD v28; // ecx
  int v29; // eax
  PSECURITY_DESCRIPTOR v30; // rsi
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  const char *v33; // r9
  __int64 v34; // rdx
  int LastErrorMsg; // eax
  PSID v36; // r13
  int v37; // eax
  signed int v38; // eax
  int v39; // eax
  PSID v40; // rdi
  void **v41; // rcx
  PSID v42; // rax
  const char *cData; // [rsp+20h] [rbp-C1h]
  const char *cDataa; // [rsp+20h] [rbp-C1h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-B9h]
  DWORD cbSid; // [rsp+30h] [rbp-B1h] BYREF
  PSID pSid; // [rsp+38h] [rbp-A9h] BYREF
  BOOL v49; // [rsp+40h] [rbp-A1h] BYREF
  PSID Sid; // [rsp+48h] [rbp-99h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-91h] BYREF
  BOOL v52; // [rsp+58h] [rbp-89h] BYREF
  LPCGUID pActivityId; // [rsp+60h] [rbp-81h]
  PSID v54; // [rsp+68h] [rbp-79h]
  unsigned int *v55; // [rsp+70h] [rbp-71h]
  void **v56; // [rsp+78h] [rbp-69h]
  _BYTE v57[32]; // [rsp+80h] [rbp-61h] BYREF
  BOOL *v58; // [rsp+A0h] [rbp-41h]
  __int64 v59; // [rsp+A8h] [rbp-39h]
  BOOL *v60; // [rsp+B0h] [rbp-31h]
  __int64 v61; // [rsp+B8h] [rbp-29h]
  PSECURITY_DESCRIPTOR *p_pSecurityDescriptor; // [rsp+C0h] [rbp-21h]
  __int64 v63; // [rsp+C8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+47h]

  v55 = a6;
  v56 = a7;
  pActivityId = a1;
  Sid = a2;
  v54 = a4;
  v9 = 0LL;
  pSid = 0LL;
  v10 = (a4 != 0LL) + 5;
  cbSid = 68;
  if ( !a3 )
    v10 = (a4 != 0LL) + 4;
  v49 = v10;
  v11 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
  v12 = pSid;
  LastError = v11;
  if ( v11 >= 0 )
  {
    if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x15A,
                    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v14);
      goto LABEL_69;
    }
    cbSid = 68;
    pSid = 0LL;
    v15 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
    v16 = pSid;
    LastError = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v15);
LABEL_68:
      Common::GlobalHeap::Free(v16);
      goto LABEL_69;
    }
    if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x163,
                    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v17);
      goto LABEL_68;
    }
    cbSid = 68;
    pSid = 0LL;
    v18 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
    v19 = pSid;
    LastError = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v18);
LABEL_67:
      Common::GlobalHeap::Free(v19);
      goto LABEL_68;
    }
    if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, pSid, &cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x16C,
                    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v20);
      goto LABEL_67;
    }
    pSid = 0LL;
    cbSid = 12 * v49 + 8;
    v21 = RtlLengthSid(v16);
    cbSid += v21;
    v22 = RtlLengthSid(v19);
    cbSid += v22;
    v23 = RtlLengthSid(v12);
    cbSid += v23;
    v24 = RtlLengthSid(Sid);
    v25 = v24 + cbSid;
    cbSid += v24;
    if ( a4 )
    {
      v26 = RtlLengthSid(a4);
      v25 = v26 + cbSid;
      cbSid += v26;
    }
    if ( a3 )
    {
      v27 = RtlLengthSid(a3);
      v25 = cbSid + v27;
    }
    v28 = (v25 + 3) & 0xFFFFFFFC;
    cbSid = v28;
    if ( dword_18023D000 > 5u )
    {
      v59 = 4LL;
      v61 = 4LL;
      LODWORD(pSecurityDescriptor) = v28;
      v63 = 4LL;
      v49 = a3 != 0LL;
      v58 = &v49;
      v52 = a4 != 0LL;
      v60 = &v52;
      p_pSecurityDescriptor = &pSecurityDescriptor;
      TlgWrite(
        (TraceLoggingHProvider)&dword_18023D000,
        &unk_18020B8BE,
        pActivityId,
        0LL,
        5u,
        (EVENT_DATA_DESCRIPTOR *)v57);
    }
    pSecurityDescriptor = 0LL;
    v29 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &pSecurityDescriptor);
    v30 = pSecurityDescriptor;
    LastError = v29;
    if ( v29 < 0 )
    {
      v31 = (unsigned int)v29;
      v32 = 391LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v31);
      goto LABEL_66;
    }
    if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    {
      LastError = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSid);
      if ( LastError < 0 )
      {
        LODWORD(pData) = cbSid;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x18B,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)LastError,
          (int)"Size %u",
          (const char *)pData);
        v9 = (ACL *)pSid;
LABEL_66:
        Common::GlobalHeap::Free(v30);
        Common::GlobalHeap::Free(v9);
        goto LABEL_67;
      }
      v9 = (ACL *)pSid;
      if ( !InitializeAcl((PACL)pSid, cbSid, 2u) )
      {
        LODWORD(cData) = cbSid;
        LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                         retaddr,
                         (void *)0x18C,
                         (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         "Size %u",
                         cData);
LABEL_50:
        LastError = LastErrorMsg;
        goto LABEL_66;
      }
      if ( AddAccessAllowedAceEx(v9, 2u, 3u, 0xF003Fu, v12) )
      {
        if ( AddAccessAllowedAceEx(v9, 2u, 3u, 0x20019u, v19) )
        {
          if ( AddAccessAllowedAceEx(v9, 2u, 3u, 0xF003Fu, v16) )
          {
            v36 = Sid;
            if ( AddAccessAllowedAceEx(v9, 2u, 3u, 0xF003Fu, Sid) )
            {
              if ( !a3 || AddAccessAllowedAceEx(v9, 2u, 3u, 0xF003Fu, a3) )
              {
                if ( !v54 || AddAccessAllowedAceEx(v9, 2u, 3u, AccessMask, v54) )
                {
                  v37 = RtlSetDaclSecurityDescriptor(v30, 1u, v9, 0);
                  if ( v37 >= 0 )
                  {
                    if ( SetSecurityDescriptorOwner(v30, v36, 0) )
                    {
                      if ( SetSecurityDescriptorGroup(v30, v36, 0) )
                      {
                        cbSid = 0;
                        if ( MakeSelfRelativeSD(v30, 0LL, &cbSid) )
                        {
                          LastError = -2147024895;
                          v32 = 456LL;
                        }
                        else
                        {
                          v38 = GetLastError();
                          LastError = v38;
                          if ( v38 == 122 )
                          {
                            Sid = 0LL;
                            v39 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &Sid);
                            v40 = Sid;
                            LastError = v39;
                            if ( v39 >= 0 )
                            {
                              if ( MakeSelfRelativeSD(v30, Sid, &cbSid) )
                              {
                                v41 = v56;
                                *v55 = -2147483641;
                                v42 = v40;
                                v40 = 0LL;
                                *v41 = v42;
                                LastError = 0;
                              }
                              else
                              {
                                LODWORD(cDataa) = cbSid;
                                LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                                              retaddr,
                                              (void *)0x1CE,
                                              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                              "Size %u",
                                              cDataa);
                              }
                            }
                            else
                            {
                              LODWORD(pData) = cbSid;
                              wil::details::in1diag3::Return_HrMsg(
                                retaddr,
                                (void *)0x1CD,
                                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                (const char *)(unsigned int)v39,
                                (int)"Size %u",
                                (const char *)pData);
                            }
                            Common::GlobalHeap::Free(v40);
                            goto LABEL_66;
                          }
                          if ( v38 > 0 )
                            LastError = (unsigned __int16)v38 | 0x80070000;
                          if ( LastError >= 0 )
                            goto LABEL_66;
                          v32 = 458LL;
                        }
                        v31 = (unsigned int)LastError;
                        goto LABEL_59;
                      }
                      v34 = 449LL;
                    }
                    else
                    {
                      v34 = 448LL;
                    }
                  }
                  else
                  {
                    BaseSetLastNTError(v37);
                    v34 = 447LL;
                  }
                }
                else
                {
                  v34 = 443LL;
                }
              }
              else
              {
                v34 = 433LL;
              }
            }
            else
            {
              v34 = 424LL;
            }
          }
          else
          {
            v34 = 417LL;
          }
        }
        else
        {
          v34 = 410LL;
        }
      }
      else
      {
        v34 = 403LL;
      }
    }
    else
    {
      v34 = 392LL;
    }
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v34,
                     (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v33);
    goto LABEL_50;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x155,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v11);
LABEL_69:
  Common::GlobalHeap::Free(v12);
  return (unsigned int)LastError;
}
