/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003960
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800038BC (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800DBDA8 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180018160 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018618 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x180026020 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180044AA0 (AppContainerDeriveSidFromMoniker.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v5; // r14d
  unsigned __int64 v6; // rbx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v8; // rsi
  int v9; // eax
  int v10; // r10d
  unsigned __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned __int64 v13; // r8
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  unsigned int Key; // eax
  NTSTATUS v20; // eax
  signed int v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v24; // eax
  ULONG v25; // edi
  ACL *v26; // rax
  ACL *v27; // rbx
  NTSTATUS Acl; // eax
  char *v29; // rcx
  int v30; // eax
  NTSTATUS v31; // eax
  ULONG v32; // edi
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  PVOID v35; // rax
  void *v36; // rdi
  NTSTATUS v37; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  __int16 v39; // dx
  __int16 v40; // ax
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v45; // rdx
  int LengthNeeded; // [rsp+28h] [rbp-89h]
  int LengthNeededa; // [rsp+28h] [rbp-89h]
  int LengthNeededb; // [rsp+28h] [rbp-89h]
  int LengthNeededc; // [rsp+28h] [rbp-89h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-59h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+59h] [rbp-58h] BYREF
  WORD Control; // [rsp+5Ch] [rbp-55h] BYREF
  ULONG Length; // [rsp+60h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-41h]
  int v56; // [rsp+78h] [rbp-39h]
  PACL v57; // [rsp+80h] [rbp-31h]
  PSID pSid; // [rsp+88h] [rbp-29h]
  ULONG Revision; // [rsp+90h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+98h] [rbp-19h] BYREF
  struct StateSpace::BucketRootPath *v61; // [rsp+A0h] [rbp-11h] BYREF
  HKEY v62; // [rsp+A8h] [rbp-9h] BYREF
  PVOID Ace; // [rsp+B0h] [rbp-1h] BYREF
  PVOID P; // [rsp+B8h] [rbp+7h]
  ULONG Information; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v66; // [rsp+C4h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v62 = 0LL;
  Handle = 0LL;
  v56 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v62, &v61);
  v5 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      LengthNeeded);
    goto LABEL_57;
  }
  v6 = *((unsigned int *)v61 + 2) + 5LL;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
  v8 = Heap;
  if ( !Heap )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      LengthNeeded);
    goto LABEL_55;
  }
  v9 = RtlStringCchCopyW(Heap, v6, *(const unsigned __int16 **)v61);
  if ( v9 < 0 )
  {
    v42 = (unsigned int)v9;
    v43 = 1256LL;
LABEL_97:
    v44 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v43,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v42,
            LengthNeeded);
    goto LABEL_98;
  }
  v10 = 0;
  if ( v6 > 0x7FFFFFFF )
    v10 = -1073741811;
  if ( v10 >= 0 )
  {
    v11 = v6;
    v12 = v8;
    v10 = 0;
    while ( *v12 )
    {
      ++v12;
      if ( !--v11 )
        goto LABEL_63;
    }
    if ( v11 )
    {
      v13 = v6 - v11;
      goto LABEL_13;
    }
LABEL_63:
    v10 = -1073741811;
  }
  v13 = 0LL;
LABEL_13:
  if ( v10 < 0 )
    goto LABEL_96;
  v14 = (char *)&v8[v13];
  v10 = 0;
  v15 = v6 - v13;
  if ( v6 == v13 )
    goto LABEL_65;
  v16 = 2147483646LL;
  v17 = (char *)L"\\PSR" - v14;
  while ( v16 )
  {
    v18 = *(_WORD *)&v14[v17];
    if ( !v18 )
      break;
    *(_WORD *)v14 = v18;
    --v16;
    v14 += 2;
    if ( !--v15 )
      goto LABEL_65;
  }
  if ( !v15 )
  {
LABEL_65:
    v14 -= 2;
    v10 = -2147483643;
  }
  *(_WORD *)v14 = 0;
  if ( v10 < 0 )
  {
LABEL_96:
    v42 = (unsigned int)v10;
    v43 = 1258LL;
    goto LABEL_97;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &Handle,
    0LL);
  Key = RegCreateKeyExInternalW(v62, v8, 0LL, 0LL);
  if ( Key )
  {
    v44 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4F2,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)Key,
            0);
LABEL_98:
    v5 = v44;
    goto LABEL_55;
  }
  if ( v56 != 1 )
  {
LABEL_54:
    v5 = 0;
    *a2 = (HKEY)Handle;
    Handle = 0LL;
    goto LABEL_55;
  }
  Dacl = 0LL;
  Length = 0;
  v20 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &Length);
  v21 = RtlNtStatusToDosErrorNoTeb(v20);
  v5 = v21;
  if ( v21 > 0 )
    v5 = (unsigned __int16)v21 | 0x80070000;
  if ( (v5 & 0x80000000) == 0 )
  {
    v5 = -2147023537;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007054FLL,
      LengthNeededa);
  }
  else
  {
    if ( v5 == -2147024774 )
    {
      SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( SecurityDescriptor )
      {
        v22 = NtQuerySecurityObject(Handle, 4u, SecurityDescriptor, Length, &Length);
        if ( v22 < 0 )
        {
          v5 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x51B,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v22,
                 LengthNeededb);
        }
        else
        {
          DaclPresent[0] = 0;
          DaclDefaulted = 0;
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            v5 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x521,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)DaclSecurityDescriptor,
                   LengthNeededb);
          }
          else if ( Dacl )
          {
            Information = 0;
            v66 = 8LL;
            v24 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
            if ( v24 >= 0 )
            {
              v25 = v66 + 80;
              v26 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v66 + 80));
              v57 = v26;
              v27 = v26;
              if ( v26 )
              {
                Acl = RtlCreateAcl(v26, v25, 2u);
                if ( Acl >= 0 )
                {
                  v29 = this[3];
                  pSid = 0LL;
                  v30 = AppContainerDeriveSidFromMoniker(v29);
                  v5 = v30;
                  if ( v30 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x53C,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)(unsigned int)v30,
                      LengthNeededb);
                  }
                  else
                  {
                    v31 = RtlAddAccessAllowedAceEx(v27, 2u, 0, 1u, pSid);
                    if ( v31 >= 0 )
                    {
                      v32 = 0;
                      if ( Information )
                      {
                        while ( 1 )
                        {
                          Ace = 0LL;
                          v33 = RtlGetAce(Dacl, v32, &Ace);
                          if ( v33 < 0 )
                            break;
                          v34 = RtlAddAce(v27, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                          if ( v34 < 0 )
                          {
                            v5 = wil::details::in1diag3::Return_NtStatus(
                                   retaddr,
                                   (void *)0x54F,
                                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                   (const char *)(unsigned int)v34,
                                   LengthNeededc);
                            goto LABEL_90;
                          }
                          if ( ++v32 >= Information )
                            goto LABEL_41;
                        }
                        v5 = wil::details::in1diag3::Return_NtStatus(
                               retaddr,
                               (void *)0x54C,
                               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                               (const char *)(unsigned int)v33,
                               LengthNeededc);
                        goto LABEL_90;
                      }
LABEL_41:
                      v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
                      P = v35;
                      v36 = v35;
                      if ( v35 )
                      {
                        v37 = RtlCreateSecurityDescriptor(v35, 1u);
                        if ( v37 >= 0 )
                        {
                          v27 = v57;
                          ControlSecurityDescriptor = RtlSetDaclSecurityDescriptor(v36, 1u, v57, 0);
                          if ( ControlSecurityDescriptor < 0 )
                          {
                            v45 = 1370LL;
                          }
                          else
                          {
                            Control = 0;
                            Revision = 0;
                            ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(
                                                          SecurityDescriptor,
                                                          &Control,
                                                          &Revision);
                            if ( ControlSecurityDescriptor < 0 )
                            {
                              v45 = 1377LL;
                            }
                            else
                            {
                              v39 = 0;
                              if ( (Control & 0x100) != 0 )
                                v39 = 256;
                              v40 = 0;
                              if ( (Control & 0x400) != 0 )
                                v40 = 1024;
                              ControlSecurityDescriptor = RtlSetControlSecurityDescriptor(v36, v40 | v39, v40 | v39);
                              if ( ControlSecurityDescriptor < 0 )
                              {
                                v45 = 1383LL;
                              }
                              else
                              {
                                ControlSecurityDescriptor = NtSetSecurityObject(Handle, 4u, v36);
                                if ( ControlSecurityDescriptor >= 0 )
                                {
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                                  if ( pSid )
                                    RtlFreeSid(pSid);
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                                  goto LABEL_54;
                                }
                                v45 = 1386LL;
                              }
                            }
                          }
                          v5 = wil::details::in1diag3::Return_NtStatus(
                                 retaddr,
                                 (void *)v45,
                                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                 (const char *)(unsigned int)ControlSecurityDescriptor,
                                 LengthNeededc);
                          goto LABEL_88;
                        }
                        v5 = wil::details::in1diag3::Return_NtStatus(
                               retaddr,
                               (void *)0x557,
                               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                               (const char *)(unsigned int)v37,
                               LengthNeededc);
                      }
                      else
                      {
                        v5 = -2147024882;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x554,
                          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (const char *)0x8007000ELL,
                          LengthNeededc);
                      }
                      v27 = v57;
LABEL_88:
                      if ( v36 )
                      {
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                        v27 = v57;
                      }
                      goto LABEL_90;
                    }
                    v5 = wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x53F,
                           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                           (const char *)(unsigned int)v31,
                           LengthNeededc);
                  }
LABEL_90:
                  if ( pSid )
                    RtlFreeSid(pSid);
                  goto LABEL_92;
                }
                v5 = wil::details::in1diag3::Return_NtStatus(
                       retaddr,
                       (void *)0x538,
                       (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                       (const char *)(unsigned int)Acl,
                       LengthNeededb);
              }
              else
              {
                v5 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x535,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)0x8007000ELL,
                  LengthNeededb);
              }
LABEL_92:
              if ( v27 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
              goto LABEL_94;
            }
            v5 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x52D,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v24,
                   LengthNeededb);
          }
          else
          {
            v5 = -2147023537;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x524,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)0x8007054FLL,
              LengthNeededb);
          }
        }
      }
      else
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x516,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL,
          LengthNeededa);
      }
LABEL_94:
      if ( SecurityDescriptor )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
      goto LABEL_55;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v5,
      LengthNeededa);
  }
LABEL_55:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
LABEL_57:
  if ( Handle )
    RegCloseKey((HKEY)Handle);
  return v5;
}
