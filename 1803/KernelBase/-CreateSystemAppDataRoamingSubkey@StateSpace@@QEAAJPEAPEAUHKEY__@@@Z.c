/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800C6160
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800C60B8 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800C71FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180029260 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180043750 (AppContainerDeriveSidFromMoniker.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  int v5; // esi
  unsigned __int64 v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  signed __int64 v17; // rdx
  __int16 v18; // ax
  char *v19; // rax
  DWORD LastError; // edi
  unsigned int v21; // eax
  int v22; // eax
  NTSTATUS v23; // eax
  signed int v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v27; // eax
  ULONG v28; // edi
  ACL *v29; // rbx
  NTSTATUS Acl; // eax
  char *v31; // rcx
  int v32; // eax
  NTSTATUS v33; // eax
  ULONG v34; // edi
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  PVOID v37; // rax
  void *v38; // rdi
  NTSTATUS ControlSecurityDescriptor; // eax
  __int64 v40; // rdx
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-59h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+59h] [rbp-58h] BYREF
  WORD Control; // [rsp+5Ch] [rbp-55h] BYREF
  ULONG Length; // [rsp+60h] [rbp-51h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-41h]
  int v48; // [rsp+78h] [rbp-39h] BYREF
  PACL v49; // [rsp+80h] [rbp-31h]
  PSID pSid; // [rsp+88h] [rbp-29h] BYREF
  PVOID Heap; // [rsp+90h] [rbp-21h]
  ULONG Revision; // [rsp+98h] [rbp-19h] BYREF
  PACL Dacl; // [rsp+A0h] [rbp-11h] BYREF
  struct StateSpace::BucketRootPath *v54; // [rsp+A8h] [rbp-9h] BYREF
  HKEY v55; // [rsp+B0h] [rbp-1h] BYREF
  PVOID Ace; // [rsp+B8h] [rbp+7h] BYREF
  PVOID P; // [rsp+C0h] [rbp+Fh]
  ULONG Information; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v59; // [rsp+CCh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v55 = 0LL;
  hKey = 0LL;
  v48 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v55, &v54);
  v5 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DF,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath);
    goto LABEL_95;
  }
  v6 = *((unsigned int *)v54 + 2) + 5LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
  v7 = (const WCHAR *)Heap;
  if ( !Heap )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_93;
  }
  v8 = RtlStringCchCopyW((char *)Heap, v6, *(char **)v54);
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 1255LL;
LABEL_91:
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v10,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v9);
    goto LABEL_92;
  }
  v9 = 3221225485LL;
  if ( v6 > 0x7FFFFFFF )
    goto LABEL_13;
  v11 = v6;
  v12 = Heap;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v9 = 3221225485LL;
  if ( v11 )
  {
    v9 = 0LL;
    v13 = v6 - v11;
  }
  else
  {
LABEL_13:
    v13 = 0LL;
  }
  if ( (int)v9 < 0 )
    goto LABEL_90;
  v14 = (char *)Heap + 2 * v13;
  v15 = v6 - v13;
  if ( v6 != v13 )
  {
    v16 = 2147483646LL;
    v17 = (char *)L"\\PSR" - v14;
    do
    {
      if ( !v16 )
        break;
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      --v16;
      v14 += 2;
      --v15;
    }
    while ( v15 );
  }
  v19 = v14 - 2;
  v9 = 2147483653LL;
  if ( v15 )
  {
    v19 = v14;
    v9 = 0LL;
  }
  *(_WORD *)v19 = 0;
  if ( !v15 )
  {
LABEL_90:
    v10 = 1257LL;
    goto LABEL_91;
  }
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(hKey);
    SetLastError_0(LastError);
  }
  hKey = 0LL;
  v21 = RegCreateKeyExInternalW((__int64)v55, v7, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, (__int64)&v48, 0LL);
  if ( !v21 )
  {
    if ( v48 == 1 )
    {
      Dacl = 0LL;
      Length = 0;
      v23 = NtQuerySecurityObject(hKey, 4u, 0LL, 0, &Length);
      v24 = RtlNtStatusToDosErrorNoTeb(v23);
      v5 = v24;
      if ( v24 > 0 )
        v5 = (unsigned __int16)v24 | 0x80070000;
      if ( v5 >= 0 )
      {
        v5 = -2147023537;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50D,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007054FLL);
        goto LABEL_93;
      }
      if ( v5 != -2147024774 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50E,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v5);
        goto LABEL_93;
      }
      SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !SecurityDescriptor )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x515,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL);
LABEL_77:
        if ( SecurityDescriptor )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
        v7 = (const WCHAR *)Heap;
        goto LABEL_93;
      }
      v25 = NtQuerySecurityObject(hKey, 4u, SecurityDescriptor, Length, &Length);
      if ( v25 < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x51A,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v25);
        goto LABEL_77;
      }
      DaclPresent[0] = 0;
      DaclDefaulted = 0;
      DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
      if ( DaclSecurityDescriptor < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x520,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)DaclSecurityDescriptor);
        goto LABEL_77;
      }
      if ( !Dacl )
      {
        v5 = -2147023537;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x523,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007054FLL);
        goto LABEL_77;
      }
      Information = 0;
      v59 = 8LL;
      v27 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
      if ( v27 < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x52C,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v27);
        goto LABEL_77;
      }
      v28 = v59 + 80;
      v49 = (PACL)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v59 + 80));
      v29 = v49;
      if ( !v49 )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x534,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_75;
      }
      Acl = RtlCreateAcl(v49, v28, 2u);
      if ( Acl < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x537,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)Acl);
LABEL_75:
        if ( v29 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
        goto LABEL_77;
      }
      v31 = this[3];
      pSid = 0LL;
      v32 = AppContainerDeriveSidFromMoniker(v31, &pSid);
      v5 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53B,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v32);
        goto LABEL_73;
      }
      v33 = RtlAddAccessAllowedAceEx(v29, 2u, 0, 1u, pSid);
      if ( v33 < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x53E,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v33);
LABEL_73:
        if ( pSid )
          RtlFreeSid(pSid);
        goto LABEL_75;
      }
      v34 = 0;
      if ( Information )
      {
        while ( 1 )
        {
          Ace = 0LL;
          v35 = RtlGetAce(Dacl, v34, &Ace);
          if ( v35 < 0 )
            break;
          v36 = RtlAddAce(v29, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
          if ( v36 < 0 )
          {
            v5 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x54E,
                   (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v36);
            goto LABEL_73;
          }
          if ( ++v34 >= Information )
            goto LABEL_56;
        }
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x54B,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v35);
        goto LABEL_73;
      }
LABEL_56:
      v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
      v29 = v49;
      v38 = v37;
      P = v37;
      if ( !v37 )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x553,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_71;
      }
      ControlSecurityDescriptor = RtlCreateSecurityDescriptor(v37, 1u);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1366LL;
LABEL_70:
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v40,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)ControlSecurityDescriptor);
LABEL_71:
        if ( v38 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v29 = v49;
        }
        goto LABEL_73;
      }
      ControlSecurityDescriptor = RtlSetDaclSecurityDescriptor(v38, 1u, v29, 0);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1369LL;
        goto LABEL_70;
      }
      Control = 0;
      Revision = 0;
      ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, &Control, &Revision);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1376LL;
        goto LABEL_70;
      }
      ControlSecurityDescriptor = RtlSetControlSecurityDescriptor(v38, Control & 0x500, Control & 0x500);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1382LL;
        goto LABEL_70;
      }
      ControlSecurityDescriptor = NtSetSecurityObject(hKey, 4u, v38);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1385LL;
        goto LABEL_70;
      }
      if ( v38 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v29 = v49;
      }
      if ( pSid )
        RtlFreeSid(pSid);
      if ( v29 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
      if ( SecurityDescriptor )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
      v7 = (const WCHAR *)Heap;
    }
    v5 = 0;
    *a2 = hKey;
    hKey = 0LL;
    goto LABEL_93;
  }
  v22 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x4F1,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v21);
LABEL_92:
  v5 = v22;
LABEL_93:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_95:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v5;
}
