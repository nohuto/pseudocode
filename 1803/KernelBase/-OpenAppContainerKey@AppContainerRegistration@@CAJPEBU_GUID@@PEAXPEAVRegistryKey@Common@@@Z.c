/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800668F8
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180066860 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x180066C24 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D7998 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(LPCGUID pActivityId, PSID Sid, HKEY *a3)
{
  int CurrentUserSid; // eax
  int inserted; // ebx
  int v8; // eax
  PVOID v9; // r15
  int appended; // eax
  char *v11; // rdi
  int v12; // eax
  HKEY v13; // rbx
  HKEY v14; // rcx
  HKEY v15; // rdx
  NTSTATUS AppContainerParent; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  PSID AppContainerSidParent; // [rsp+30h] [rbp-49h] BYREF
  HKEY v25; // [rsp+38h] [rbp-41h] BYREF
  int (**v26)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v27; // [rsp+48h] [rbp-31h]
  unsigned int *v28; // [rsp+50h] [rbp-29h]
  PVOID Sida; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v30[2]; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-11h]
  int v32; // [rsp+70h] [rbp-9h]
  unsigned int pData[2]; // [rsp+78h] [rbp-1h] BYREF
  PVOID P; // [rsp+80h] [rbp+7h]
  int v35; // [rsp+88h] [rbp+Fh]
  _BYTE v36[16]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !a3 )
  {
    inserted = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)inserted;
  }
  Sida = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sida);
  inserted = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v35 = 0;
    *(_QWORD *)pData = 0LL;
    P = 0LL;
    v8 = Common::SidHelper::ConvertSidToString(Sida, (struct Common::StringBuffer *)pData);
    v9 = P;
    inserted = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v8);
LABEL_25:
      if ( v9 )
        Common::GlobalHeap::Free(v9);
      goto LABEL_27;
    }
    v32 = 0;
    *(_QWORD *)v30 = 0LL;
    pwsz = 0LL;
    v27 = v30;
    v26 = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v28 = v30;
    inserted = Common::StringBuilder::InsertChars(&v26, 0, (const unsigned __int16 *)P, pData[0]);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xCE,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        (int)"Key %ws",
        (const char *)v9);
      goto LABEL_23;
    }
    appended = Common::StringBuilder::AppendChar(&v26, 92);
    inserted = appended;
    if ( appended < 0 )
    {
      v20 = 207LL;
    }
    else
    {
      appended = Common::StringBuilder::InsertChars(
                   &v26,
                   *v27,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      inserted = appended;
      if ( appended < 0 )
      {
        v20 = 208LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendChar(&v26, 92);
        inserted = appended;
        if ( appended >= 0 )
        {
          inserted = AppContainerRegistration::IsChildAppContainerSid(Sid, (int *)&AppContainerSidParent);
          if ( inserted >= 0 )
          {
            if ( pActivityId && dword_18023D000 > 5u )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, pwsz);
              TlgWrite(
                (TraceLoggingHProvider)&dword_18023D000,
                &unk_18020B9FF,
                pActivityId,
                0LL,
                3u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v11 = 0LL;
            v35 = 0;
            *(_QWORD *)pData = 0LL;
            P = 0LL;
            if ( !(_DWORD)AppContainerSidParent )
            {
LABEL_11:
              v12 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)pData);
              v11 = (char *)P;
              inserted = v12;
              if ( v12 < 0 )
              {
                v23 = 234LL;
              }
              else
              {
                inserted = Common::StringBuilder::InsertChars(&v26, *v27, (const unsigned __int16 *)P, pData[0]);
                if ( inserted >= 0 )
                {
                  v25 = 0LL;
                  inserted = Common::RegistryKey::Open(&v25, HKEY_USERS, *((PCWSTR *)v27 + 1), 0x20019u);
                  if ( inserted < 0 )
                  {
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)0xF0,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)inserted,
                      (int)"Key %ws",
                      v11);
                    v14 = v25;
                  }
                  else
                  {
                    v13 = v25;
                    v14 = 0LL;
                    v15 = *a3;
                    v25 = 0LL;
                    if ( v15 != v13 )
                    {
                      if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      {
                        RegCloseKey(v15);
                        v14 = v25;
                      }
                      *a3 = v13;
                    }
                    inserted = 0;
                  }
                  if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v14);
                  goto LABEL_21;
                }
                v23 = 236LL;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)v23,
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
            AppContainerParent = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
            if ( AppContainerParent < 0 )
            {
              inserted = wil::details::in1diag3::Return_NtStatusMsg(
                           retaddr,
                           (void *)0xE1,
                           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                           (const char *)(unsigned int)AppContainerParent,
                           (int)"Key %ws",
                           (const char *)pwsz);
              goto LABEL_56;
            }
            v18 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)pData);
            inserted = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE2,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v18);
              v11 = (char *)P;
              goto LABEL_56;
            }
            v11 = (char *)P;
            v19 = Common::StringBuilder::InsertChars(&v26, *v27, (const unsigned __int16 *)P, pData[0]);
            inserted = v19;
            if ( v19 < 0 )
            {
              v21 = 227LL;
            }
            else
            {
              inserted = Common::StringBuilder::AppendChar(&v26, 92);
              if ( inserted < 0 )
              {
                v22 = 228LL;
LABEL_55:
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)v22,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)inserted,
                  (int)"Key %ws",
                  (const char *)pwsz);
LABEL_56:
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
                goto LABEL_21;
              }
              v19 = Common::StringBuilder::InsertChars(&v26, *v27, L"Children", 8u);
              inserted = v19;
              if ( v19 >= 0 )
              {
                inserted = Common::StringBuilder::AppendChar(&v26, 92);
                if ( inserted >= 0 )
                {
                  if ( AppContainerSidParent )
                    RtlFreeSid(AppContainerSidParent);
                  goto LABEL_11;
                }
                v22 = 230LL;
                goto LABEL_55;
              }
              v21 = 229LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v21,
              (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_56;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xD4,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)inserted,
            (int)"Key %ws",
            (const char *)pwsz);
LABEL_23:
          if ( pwsz )
            Common::GlobalHeap::Free((PVOID)pwsz);
          goto LABEL_25;
        }
        v20 = 209LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC7,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_27:
  Common::GlobalHeap::Free(Sida);
  return (unsigned int)inserted;
}
