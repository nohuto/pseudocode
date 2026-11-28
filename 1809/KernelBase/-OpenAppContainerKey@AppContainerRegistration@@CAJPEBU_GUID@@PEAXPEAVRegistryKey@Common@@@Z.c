/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180045C7C
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000ED90 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180045960 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180045B68 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001D3B0 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001EA14 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180046028 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800E9A78 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(
        const struct _GUID *a1,
        void *a2,
        struct Common::RegistryKey *a3,
        bool a4)
{
  int CurrentUserSid; // eax
  int inserted; // ebx
  int v8; // eax
  char *v9; // r15
  int appended; // eax
  char *v11; // rdi
  int v12; // eax
  HKEY v13; // rbx
  HKEY v14; // rcx
  HKEY v15; // rdx
  void *v16; // rdx
  unsigned int v17; // r8d
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  NTSTATUS AppContainerParent; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  int cData; // [rsp+20h] [rbp-99h]
  PSID AppContainerSidParent; // [rsp+30h] [rbp-89h] BYREF
  HKEY v30; // [rsp+38h] [rbp-81h] BYREF
  void **v31; // [rsp+40h] [rbp-79h] BYREF
  unsigned int *v32; // [rsp+48h] [rbp-71h]
  unsigned int *v33; // [rsp+50h] [rbp-69h]
  LPCGUID pActivityId; // [rsp+58h] [rbp-61h] BYREF
  PVOID Sid; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v36[2]; // [rsp+68h] [rbp-51h] BYREF
  LPCWSTR pwsz; // [rsp+70h] [rbp-49h]
  int v38; // [rsp+78h] [rbp-41h]
  _QWORD v39[2]; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v40[3]; // [rsp+90h] [rbp-29h] BYREF
  int v41; // [rsp+A8h] [rbp-11h]
  unsigned int pData[2]; // [rsp+B8h] [rbp-1h] BYREF
  PVOID P; // [rsp+C0h] [rbp+7h]
  int v44; // [rsp+C8h] [rbp+Fh]
  _BYTE v45[16]; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  pActivityId = a1;
  if ( !a3 )
  {
    inserted = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      cData);
    return (unsigned int)inserted;
  }
  v39[0] = off_180109248;
  v39[1] = &pActivityId;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v40,
    (struct wil::details::IFailureCallback *)v39,
    a3,
    a4);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  inserted = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)CurrentUserSid,
      cData);
    goto LABEL_27;
  }
  v44 = 0;
  *(_QWORD *)pData = 0LL;
  P = 0LL;
  v8 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)pData);
  v9 = (char *)P;
  inserted = v8;
  if ( v8 >= 0 )
  {
    v38 = 0;
    *(_QWORD *)v36 = 0LL;
    pwsz = 0LL;
    v32 = v36;
    v31 = &Common::StringBufferBuilder::`vftable';
    v33 = v36;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)&v31,
                 0,
                 (const unsigned __int16 *)P,
                 pData[0]);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE9,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        (int)"Key %ws",
        v9);
      goto LABEL_23;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 92);
    inserted = appended;
    if ( appended < 0 )
    {
      v24 = 234LL;
    }
    else
    {
      appended = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v31,
                   *v32,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      inserted = appended;
      if ( appended < 0 )
      {
        v24 = 235LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 92);
        inserted = appended;
        if ( appended >= 0 )
        {
          inserted = AppContainerRegistration::IsChildAppContainerSid(pActivityId, a2, (int *)&AppContainerSidParent);
          if ( inserted >= 0 )
          {
            if ( pActivityId && hProvider > 5u )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, pwsz);
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_180234941,
                pActivityId,
                0LL,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v11 = 0LL;
            v44 = 0;
            *(_QWORD *)pData = 0LL;
            P = 0LL;
            if ( !(_DWORD)AppContainerSidParent )
            {
LABEL_11:
              v12 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)pData);
              v11 = (char *)P;
              inserted = v12;
              if ( v12 < 0 )
              {
                v27 = 262LL;
              }
              else
              {
                inserted = Common::StringBuilder::InsertChars(
                             (Common::StringBuilder *)&v31,
                             *v32,
                             (const unsigned __int16 *)P,
                             pData[0]);
                if ( inserted >= 0 )
                {
                  v30 = 0LL;
                  inserted = Common::RegistryKey::Open(&v30, HKEY_USERS, *((PCWSTR *)v32 + 1));
                  if ( inserted < 0 )
                  {
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)inserted,
                      (int)"Key %ws",
                      v11);
                    v14 = v30;
                  }
                  else
                  {
                    v13 = v30;
                    v14 = 0LL;
                    v15 = *(HKEY *)a3;
                    v30 = 0LL;
                    if ( v15 != v13 )
                    {
                      if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      {
                        RegCloseKey(v15);
                        v14 = v30;
                      }
                      *(_QWORD *)a3 = v13;
                    }
                    inserted = 0;
                  }
                  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v14);
                  goto LABEL_21;
                }
                v27 = 264LL;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)v27,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)inserted,
                (int)"Key %ws",
                v11);
LABEL_21:
              if ( v11 )
                Common::GlobalHeap::Free(v11);
              goto LABEL_23;
            }
            AppContainerSidParent = 0LL;
            AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
            if ( AppContainerParent < 0 )
            {
              inserted = wil::details::in1diag3::Return_NtStatusMsg(
                           retaddr,
                           (void *)0xFD,
                           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                           (const char *)(unsigned int)AppContainerParent,
                           (int)"Key %ws",
                           (const char *)pwsz);
              goto LABEL_63;
            }
            v22 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)pData);
            inserted = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFE,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v22,
                cData);
              v11 = (char *)P;
              goto LABEL_63;
            }
            v11 = (char *)P;
            v23 = Common::StringBuilder::InsertChars(
                    (Common::StringBuilder *)&v31,
                    *v32,
                    (const unsigned __int16 *)P,
                    pData[0]);
            inserted = v23;
            if ( v23 < 0 )
            {
              v25 = 255LL;
            }
            else
            {
              inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 92);
              if ( inserted < 0 )
              {
                v26 = 256LL;
LABEL_62:
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)v26,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)inserted,
                  (int)"Key %ws",
                  (const char *)pwsz);
LABEL_63:
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
                goto LABEL_21;
              }
              v23 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v31, *v32, L"Children", 8u);
              inserted = v23;
              if ( v23 >= 0 )
              {
                inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v31, 92);
                if ( inserted >= 0 )
                {
                  if ( AppContainerSidParent )
                    RtlFreeSid(AppContainerSidParent);
                  goto LABEL_11;
                }
                v26 = 258LL;
                goto LABEL_62;
              }
              v25 = 257LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v25,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v23,
              cData);
            goto LABEL_63;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xF0,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)inserted,
            (int)"Key %ws",
            (const char *)pwsz);
LABEL_23:
          if ( pwsz )
            Common::GlobalHeap::Free((PVOID)pwsz);
          goto LABEL_25;
        }
        v24 = 236LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended,
      cData);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v8,
    cData);
LABEL_25:
  if ( v9 )
    Common::GlobalHeap::Free(v9);
LABEL_27:
  Common::GlobalHeap::Free(Sid);
  if ( v41 )
  {
    if ( v41 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v16, v17, (const char *)0x8007029CLL, cData);
    v41 = 0;
    v18 = (_QWORD **)v40[0];
    while ( 1 )
    {
      v19 = *v18;
      if ( !*v18 )
        break;
      if ( v19 == v40 )
      {
        *v18 = (_QWORD *)v40[2];
        return (unsigned int)inserted;
      }
      v18 = (_QWORD **)(v19 + 2);
      v40[0] = v19 + 2;
    }
  }
  return (unsigned int)inserted;
}
