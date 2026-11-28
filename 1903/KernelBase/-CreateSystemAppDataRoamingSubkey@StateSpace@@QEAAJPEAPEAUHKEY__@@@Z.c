/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180001BCC
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180007574 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800DBBE4 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z @ 0x1800022E4 (--$-8V-$unique_storage@U-$resource_policy@PEAU_ACL@@P6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800022F4 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18000A494 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000A4F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000A50C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerDeriveSidFromMoniker @ 0x18001D200 (AppContainerDeriveSidFromMoniker.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D28 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800282F8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExW @ 0x18002ED00 (RegCreateKeyExW.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180082484 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800824C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@Z.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800829AC (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-RtlFreeProcess.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // rdi
  unsigned __int16 *Heap; // rax
  const WCHAR *v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  const WCHAR *v14; // rax
  signed __int64 v15; // rdx
  char *v16; // r8
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int16 v19; // ax
  char *v20; // rax
  HKEY *phkResult; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  signed int v25; // eax
  __int64 v26; // rdx
  NTSTATUS DaclSecurityDescriptor; // eax
  __int64 v28; // rdx
  ULONG v29; // ebx
  ULONG v30; // edx
  ACL *v31; // rbx
  NTSTATUS v32; // eax
  void **v33; // rax
  int v34; // eax
  NTSTATUS v35; // eax
  __int64 v36; // rdx
  ULONG v37; // edi
  PSECURITY_DESCRIPTOR v38; // rbx
  NTSTATUS ControlSecurityDescriptor; // eax
  __int64 v40; // rdx
  int dwOptions; // [rsp+20h] [rbp-99h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-99h]
  int dwOptionsb; // [rsp+20h] [rbp-99h]
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp-69h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+51h] [rbp-68h] BYREF
  WORD Control; // [rsp+54h] [rbp-65h] BYREF
  ULONG LengthNeeded; // [rsp+58h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-59h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-51h] BYREF
  DWORD dwDisposition; // [rsp+70h] [rbp-49h] BYREF
  PACL Acl; // [rsp+78h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR v53; // [rsp+80h] [rbp-39h] BYREF
  PSID pSid; // [rsp+88h] [rbp-31h] BYREF
  ULONG Revision; // [rsp+90h] [rbp-29h] BYREF
  PACL Dacl; // [rsp+98h] [rbp-21h] BYREF
  struct StateSpace::BucketRootPath *v57; // [rsp+A0h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp-11h] BYREF
  PVOID Ace; // [rsp+B0h] [rbp-9h] BYREF
  PVOID v60; // [rsp+B8h] [rbp-1h] BYREF
  PVOID v61; // [rsp+C0h] [rbp+7h] BYREF
  PVOID v62; // [rsp+C8h] [rbp+Fh] BYREF
  unsigned __int16 *v63; // [rsp+D0h] [rbp+17h] BYREF
  ULONG Information; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v65; // [rsp+DCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  hKey = 0LL;
  Handle = 0LL;
  dwDisposition = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &hKey, &v57);
  v5 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath >= 0 )
  {
    v6 = *((unsigned int *)v57 + 2) + 5LL;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
    v63 = Heap;
    v8 = Heap;
    if ( !Heap )
    {
      v5 = -2147024882;
      v9 = 1253LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v5,
        dwOptions);
LABEL_82:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v63);
      goto LABEL_83;
    }
    v10 = RtlStringCchCopyW(Heap, v6, *(const unsigned __int16 **)v57);
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 1256LL;
LABEL_80:
      v23 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)v12,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v11,
              dwOptions);
      goto LABEL_81;
    }
    v11 = v6 > 0x7FFFFFFF ? 0xC000000D : 0;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_13;
    v13 = v6;
    v14 = v8;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
    v11 = v13 == 0 ? 0xC000000D : 0;
    if ( v13 )
      v15 = v6 - v13;
    else
LABEL_13:
      v15 = 0LL;
    if ( (v11 & 0x80000000) != 0LL )
      goto LABEL_79;
    v16 = (char *)&v8[v15];
    v17 = v6 - v15;
    if ( v6 != v15 )
    {
      v18 = 2147483646LL;
      v15 = (char *)L"\\PSR" - v16;
      do
      {
        if ( !v18 )
          break;
        v19 = *(_WORD *)&v16[v15];
        if ( !v19 )
          break;
        *(_WORD *)v16 = v19;
        --v18;
        v16 += 2;
        --v17;
      }
      while ( v17 );
    }
    v20 = v16 - 2;
    if ( v17 )
      v20 = v16;
    *(_WORD *)v20 = 0;
    v11 = v17 == 0 ? 0x80000005 : 0;
    if ( !v17 )
    {
LABEL_79:
      v12 = 1258LL;
      goto LABEL_80;
    }
    phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&(
                          &Handle,
                          v15,
                          v16,
                          v11);
    v22 = RegCreateKeyExW(hKey, v8, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, &dwDisposition);
    if ( v22 )
    {
      v23 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x4F2,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v22,
              dwOptionsa);
LABEL_81:
      v5 = v23;
      goto LABEL_82;
    }
    if ( dwDisposition == 1 )
    {
      Dacl = 0LL;
      LengthNeeded = 0;
      v24 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      v25 = RtlNtStatusToDosErrorNoTeb(v24);
      v5 = v25;
      if ( v25 > 0 )
        v5 = (unsigned __int16)v25 | 0x80070000;
      if ( (v5 & 0x80000000) == 0 )
      {
        v5 = -2147023537;
        v9 = 1294LL;
        goto LABEL_32;
      }
      if ( v5 != -2147024774 )
      {
        v9 = 1295LL;
        goto LABEL_32;
      }
      v60 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        &SecurityDescriptor,
        &v60);
      if ( (unsigned __int8)wil::operator==<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>(&SecurityDescriptor) )
      {
        v5 = -2147024882;
        v26 = 1302LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v5,
          dwOptions);
LABEL_76:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&SecurityDescriptor);
        goto LABEL_82;
      }
      DaclSecurityDescriptor = NtQuerySecurityObject(Handle, 4u, SecurityDescriptor, LengthNeeded, &LengthNeeded);
      if ( DaclSecurityDescriptor < 0 )
      {
        v28 = 1307LL;
LABEL_44:
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v28,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)DaclSecurityDescriptor,
               dwOptions);
        goto LABEL_76;
      }
      DaclPresent[0] = 0;
      DaclDefaulted = 0;
      DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
      if ( DaclSecurityDescriptor < 0 )
      {
        v28 = 1313LL;
        goto LABEL_44;
      }
      if ( !Dacl )
      {
        v5 = -2147023537;
        v26 = 1316LL;
        goto LABEL_41;
      }
      Information = 0;
      v65 = 8LL;
      DaclSecurityDescriptor = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
      if ( DaclSecurityDescriptor < 0 )
      {
        v28 = 1325LL;
        goto LABEL_44;
      }
      v29 = v65 + 80;
      v61 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v65 + 80));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        &Acl,
        &v61);
      if ( (unsigned __int8)wil::operator==<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>(&Acl) )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x535,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL,
          dwOptions);
LABEL_75:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Acl);
        goto LABEL_76;
      }
      v30 = v29;
      v31 = Acl;
      v32 = RtlCreateAcl(Acl, v30, 2u);
      if ( v32 < 0 )
      {
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x538,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v32,
               dwOptions);
        goto LABEL_75;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
      v33 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&pSid);
      v34 = AppContainerDeriveSidFromMoniker(this[3], v33);
      v5 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53C,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v34,
          dwOptions);
LABEL_74:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
        goto LABEL_75;
      }
      v35 = RtlAddAccessAllowedAceEx(v31, 2u, 0, 1u, pSid);
      if ( v35 < 0 )
      {
        v36 = 1343LL;
LABEL_61:
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v36,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v35,
               dwOptionsb);
        goto LABEL_74;
      }
      v37 = 0;
      if ( Information )
      {
        while ( 1 )
        {
          Ace = 0LL;
          v35 = RtlGetAce(Dacl, v37, &Ace);
          if ( v35 < 0 )
            break;
          v35 = RtlAddAce(v31, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
          if ( v35 < 0 )
          {
            v36 = 1359LL;
            goto LABEL_61;
          }
          if ( ++v37 >= Information )
            goto LABEL_57;
        }
        v36 = 1356LL;
        goto LABEL_61;
      }
LABEL_57:
      v62 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        &v53,
        &v62);
      if ( (unsigned __int8)wil::operator==<wil::details::unique_storage<wil::details::resource_policy<_ACL *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,_ACL *,_ACL *,0,std::nullptr_t>>>(&v53) )
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x554,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL,
          dwOptionsb);
LABEL_73:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v53);
        goto LABEL_74;
      }
      v38 = v53;
      ControlSecurityDescriptor = RtlCreateSecurityDescriptor(v53, 1u);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1367LL;
LABEL_72:
        v5 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v40,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)ControlSecurityDescriptor,
               dwOptionsb);
        goto LABEL_73;
      }
      ControlSecurityDescriptor = RtlSetDaclSecurityDescriptor(v38, 1u, Acl, 0);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1370LL;
        goto LABEL_72;
      }
      Control = 0;
      Revision = 0;
      ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, &Control, &Revision);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1377LL;
        goto LABEL_72;
      }
      ControlSecurityDescriptor = RtlSetControlSecurityDescriptor(v38, Control & 0x500, Control & 0x500);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1383LL;
        goto LABEL_72;
      }
      ControlSecurityDescriptor = NtSetSecurityObject(Handle, 4u, v38);
      if ( ControlSecurityDescriptor < 0 )
      {
        v40 = 1386LL;
        goto LABEL_72;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v53);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pSid);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Acl);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&SecurityDescriptor);
    }
    v5 = 0;
    *a2 = (HKEY)Handle;
    Handle = 0LL;
    goto LABEL_82;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E0,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StructuredSystemAppDataPath,
    dwOptions);
LABEL_83:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&Handle);
  return v5;
}
