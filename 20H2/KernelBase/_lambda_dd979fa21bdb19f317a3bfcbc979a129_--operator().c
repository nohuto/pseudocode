/*
 * XREFs of _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x18010603C
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180106780 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180055570 (AppContainerDeriveSidFromMoniker.c)
 *     FreeEnvironmentStringsW @ 0x180076940 (FreeEnvironmentStringsW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator()(__int64 a1)
{
  HKEY *v1; // rbx
  unsigned int Key; // eax
  void *v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // r14d
  PSECURITY_DESCRIPTOR v10; // rbx
  NTSTATUS v11; // eax
  unsigned int v12; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v14; // eax
  ULONG v15; // ebx
  ACL *Heap; // rax
  WCHAR *v17; // rsi
  NTSTATUS Acl; // eax
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  unsigned int v21; // eax
  ULONG v22; // ebx
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  WCHAR *v25; // rax
  WCHAR *v26; // rdi
  NTSTATUS v27; // eax
  unsigned int v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  char *v33; // [rsp+28h] [rbp-51h]
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp-29h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+51h] [rbp-28h] BYREF
  WORD Control; // [rsp+54h] [rbp-25h] BYREF
  ULONG Length; // [rsp+58h] [rbp-21h] BYREF
  PSID pSid; // [rsp+60h] [rbp-19h] BYREF
  ULONG Revision; // [rsp+68h] [rbp-11h] BYREF
  PACL Dacl; // [rsp+70h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-1h]
  PVOID Ace; // [rsp+80h] [rbp+7h] BYREF
  PACL v43; // [rsp+88h] [rbp+Fh]
  ULONG Information; // [rsp+90h] [rbp+17h] BYREF
  __int64 v45; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v1 = *(HKEY **)(a1 + 16);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v1,
    0LL);
  Key = RegCreateKeyExInternalW(
          **(_QWORD **)a1,
          **(const WCHAR ***)(a1 + 8),
          0,
          0LL,
          0,
          0xF003Fu,
          0LL,
          v1,
          *(_QWORD *)(a1 + 24),
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x522,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)Key,
             (unsigned int)"RegCreateKeyEx",
             v33);
  v5 = **(void ***)(a1 + 16);
  if ( **(_DWORD **)(a1 + 24) == 1 )
  {
    Dacl = 0LL;
    Length = 0;
    v6 = NtQuerySecurityObject(v5, 4u, 0LL, 0, &Length);
    v7 = RtlNtStatusToDosErrorNoTeb(v6);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    if ( (v8 & 0x80000000) == 0 )
    {
      v9 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x53F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (int)"statusNtQuerySecutiryObject",
        v33);
      return v9;
    }
    if ( v8 != -2147024774 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x541,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v8,
        (int)"statusNtQuerySecutiryObject",
        v33);
      return v8;
    }
    SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v10 = SecurityDescriptor;
    if ( !SecurityDescriptor )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x548,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap",
        v33);
      goto LABEL_59;
    }
    v11 = NtQuerySecurityObject(**(HANDLE **)(a1 + 16), 4u, SecurityDescriptor, Length, &Length);
    if ( v11 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x54D,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v11,
              (__int64)"NtQuerySecurityObject",
              v33);
LABEL_22:
      v9 = v12;
      goto LABEL_59;
    }
    DaclPresent[0] = 0;
    DaclDefaulted = 0;
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v10, DaclPresent, &Dacl, &DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x553,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)DaclSecurityDescriptor,
              (__int64)"RtlGetDaclSecurityDescriptor",
              v33);
      goto LABEL_22;
    }
    if ( !Dacl )
    {
      v9 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x556,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (int)"RtlGetDaclSecurityDescriptor",
        v33);
LABEL_59:
      if ( v10 )
        FreeEnvironmentStringsW((LPWCH)v10);
      return v9;
    }
    Information = 0;
    v45 = 8LL;
    v14 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
    if ( v14 < 0 )
    {
      v12 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x55F,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v14,
              (__int64)"RtlQueryInformationAcl",
              v33);
      goto LABEL_22;
    }
    v15 = v45 + 80;
    Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v45 + 80));
    v43 = Heap;
    v17 = (WCHAR *)Heap;
    if ( !Heap )
    {
      v9 = -2147024882;
      LODWORD(v33) = v15;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x568,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap %u",
        v33);
LABEL_27:
      v10 = SecurityDescriptor;
LABEL_57:
      if ( v17 )
        FreeEnvironmentStringsW(v17);
      goto LABEL_59;
    }
    Acl = RtlCreateAcl(Heap, v15, 2u);
    if ( Acl < 0 )
    {
      LODWORD(v33) = v15;
      v9 = wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x56C,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)Acl,
             (__int64)"RtlCreateAcl %u",
             v33);
      goto LABEL_27;
    }
    v19 = *(_QWORD *)(a1 + 32);
    pSid = 0LL;
    v9 = AppContainerDeriveSidFromMoniker(*(char **)(v19 + 24), &pSid);
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x571,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v9,
        (int)"AppContainerDeriveSidFromMoniker",
        v33);
LABEL_41:
      v10 = SecurityDescriptor;
LABEL_55:
      if ( pSid )
        RtlFreeSid(pSid);
      goto LABEL_57;
    }
    v20 = RtlAddAccessAllowedAceEx((PACL)v17, 2u, 0, 1u, pSid);
    if ( v20 < 0 )
    {
      v21 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x576,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v20,
              (__int64)"RtlAddAccessAllowedAceEx",
              v33);
LABEL_40:
      v9 = v21;
      goto LABEL_41;
    }
    v22 = 0;
    if ( Information )
    {
      while ( 1 )
      {
        Ace = 0LL;
        v23 = RtlGetAce(Dacl, v22, &Ace);
        if ( v23 < 0 )
          break;
        v24 = RtlAddAce((PACL)v17, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
        if ( v24 < 0 )
        {
          LODWORD(v33) = v22;
          v21 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x588,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v24,
                  (__int64)"RtlAddAce %lu",
                  v33);
          goto LABEL_40;
        }
        if ( ++v22 >= Information )
          goto LABEL_36;
      }
      LODWORD(v33) = v22;
      v21 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x584,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v23,
              (__int64)"RtlGetAce %lu",
              v33);
      goto LABEL_40;
    }
LABEL_36:
    v25 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    v10 = SecurityDescriptor;
    v26 = v25;
    v17 = (WCHAR *)v43;
    if ( !v25 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x58E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap",
        v33);
      goto LABEL_53;
    }
    v27 = RtlCreateSecurityDescriptor(v25, 1u);
    if ( v27 < 0 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x592,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v27,
              (__int64)"RtlCreateSecurityDescriptor",
              v33);
LABEL_52:
      v9 = v28;
LABEL_53:
      if ( v26 )
        FreeEnvironmentStringsW(v26);
      goto LABEL_55;
    }
    v29 = RtlSetDaclSecurityDescriptor(v26, 1u, (PACL)v17, 0);
    if ( v29 < 0 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x596,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v29,
              (__int64)"RtlSetDaclSecurityDescriptor",
              v33);
      goto LABEL_52;
    }
    Control = 0;
    Revision = 0;
    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(v10, &Control, &Revision);
    if ( ControlSecurityDescriptor < 0 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x59E,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)ControlSecurityDescriptor,
              (__int64)"RtlGetControlSecurityDescriptor",
              v33);
      goto LABEL_52;
    }
    v31 = RtlSetControlSecurityDescriptor(v26, Control & 0x500, Control & 0x500);
    if ( v31 < 0 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A5,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v31,
              (__int64)"RtlSetControlSecurityDescriptor",
              v33);
      goto LABEL_52;
    }
    v32 = NtSetSecurityObject(**(HANDLE **)(a1 + 16), 4u, v26);
    if ( v32 < 0 )
    {
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A9,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v32,
              (__int64)"NtSetSecurityObject",
              v33);
      goto LABEL_52;
    }
    FreeEnvironmentStringsW(v26);
    if ( pSid )
      RtlFreeSid(pSid);
    FreeEnvironmentStringsW(v17);
    FreeEnvironmentStringsW((LPWCH)v10);
  }
  return 0LL;
}
