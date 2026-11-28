/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180011834
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000D258 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180090180 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x18000D440 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180010F5C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180011BEC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003D830 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18003D90C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18008F3C8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(
        struct _GUID *a1,
        void *a2,
        struct Common::RegistryKey *a3)
{
  int CurrentUserSid; // eax
  int inserted; // ebx
  int v7; // eax
  char *v8; // r15
  int appended; // eax
  bool v10; // r9
  __int64 v11; // rcx
  int v12; // eax
  char *v13; // rdi
  HKEY v14; // rbx
  HKEY v15; // rcx
  HKEY v16; // rdx
  void *v17; // rdx
  unsigned int v18; // r8d
  _QWORD **v19; // rax
  _QWORD *v20; // rcx
  NTSTATUS AppContainerParent; // eax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  PVOID *v29; // [rsp+20h] [rbp-69h]
  const int *v30; // [rsp+30h] [rbp-59h] BYREF
  PVOID *v31; // [rsp+38h] [rbp-51h]
  PVOID *v32; // [rsp+40h] [rbp-49h]
  PVOID P[2]; // [rsp+48h] [rbp-41h] BYREF
  int v34; // [rsp+58h] [rbp-31h]
  PVOID Sid; // [rsp+60h] [rbp-29h] BYREF
  PVOID v36[2]; // [rsp+68h] [rbp-21h] BYREF
  int v37; // [rsp+78h] [rbp-11h]
  PVOID v38; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v39[2]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v40[3]; // [rsp+98h] [rbp+Fh] BYREF
  int v41; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct _GUID *v43; // [rsp+F0h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+100h] [rbp+77h] BYREF
  HKEY v45; // [rsp+108h] [rbp+7Fh] BYREF

  v43 = a1;
  if ( !a3 )
  {
    inserted = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)inserted;
  }
  v39[0] = off_180134080;
  v39[1] = &v43;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v40,
    (struct wil::details::IFailureCallback *)v39,
    a3);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  inserted = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    goto LABEL_27;
  }
  v34 = 0;
  *(_OWORD *)P = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
  v8 = (char *)P[1];
  inserted = v7;
  if ( v7 >= 0 )
  {
    v37 = 0;
    v31 = v36;
    v30 = &Common::StringBufferBuilder::`vftable';
    v32 = v36;
    *(_OWORD *)v36 = 0LL;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)&v30,
                 _mm_cvtsi128_si32((__m128i)0LL),
                 (const unsigned __int16 *)P[1],
                 (unsigned int)P[0]);
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE9,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        (int)"Key %ws",
        v8);
      goto LABEL_23;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v30, 0x5Cu);
    inserted = appended;
    if ( appended < 0 )
    {
      v25 = 234LL;
    }
    else
    {
      appended = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v30,
                   *(_DWORD *)v31,
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      inserted = appended;
      if ( appended < 0 )
      {
        v25 = 235LL;
      }
      else
      {
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v30, 0x5Cu);
        inserted = appended;
        if ( appended >= 0 )
        {
          inserted = AppContainerRegistration::IsChildAppContainerSid(
                       v43,
                       a2,
                       (struct wil::CallContextInfo *)&AppContainerSidParent,
                       v10);
          if ( inserted >= 0 )
          {
            if ( v43 && (unsigned int)dword_1802B62C8 > 5 )
            {
              v38 = v36[1];
              v29 = &v38;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v11,
                &unk_18027F3D5);
            }
            v34 = 0;
            *(_OWORD *)P = 0LL;
            if ( !(_DWORD)AppContainerSidParent )
            {
LABEL_11:
              v12 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)P);
              v13 = (char *)P[1];
              inserted = v12;
              if ( v12 < 0 )
              {
                v28 = 262LL;
              }
              else
              {
                inserted = Common::StringBuilder::InsertChars(
                             (Common::StringBuilder *)&v30,
                             *(_DWORD *)v31,
                             (const unsigned __int16 *)P[1],
                             (unsigned int)P[0]);
                if ( inserted >= 0 )
                {
                  v45 = 0LL;
                  inserted = Common::RegistryKey::Open(
                               (Common::RegistryKey *)&v45,
                               HKEY_USERS,
                               (PCWSTR)v31[1],
                               0x20019u);
                  if ( inserted < 0 )
                  {
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)0x10C,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)inserted,
                      (int)"Key %ws",
                      v13);
                    v15 = v45;
                  }
                  else
                  {
                    v14 = v45;
                    v15 = 0LL;
                    v16 = *(HKEY *)a3;
                    v45 = 0LL;
                    if ( v16 != v14 )
                    {
                      if ( (unsigned __int64)v16 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                      {
                        RegCloseKey(v16);
                        v15 = v45;
                      }
                      *(_QWORD *)a3 = v14;
                    }
                    inserted = 0;
                  }
                  if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(v15);
                  goto LABEL_21;
                }
                v28 = 264LL;
              }
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)v28,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)inserted,
                (int)"Key %ws",
                v13);
LABEL_21:
              if ( v13 )
                Common::GlobalHeap::Free(v13);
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
                           (const char *)v36[1]);
            }
            else
            {
              v23 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)P);
              inserted = v23;
              if ( v23 >= 0 )
              {
                v13 = (char *)P[1];
                v24 = Common::StringBuilder::InsertChars(
                        (Common::StringBuilder *)&v30,
                        *(_DWORD *)v31,
                        (const unsigned __int16 *)P[1],
                        (unsigned int)P[0]);
                inserted = v24;
                if ( v24 < 0 )
                {
                  v26 = 255LL;
                }
                else
                {
                  inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v30, 0x5Cu);
                  if ( inserted < 0 )
                  {
                    v27 = 256LL;
LABEL_63:
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)v27,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)inserted,
                      (int)"Key %ws",
                      (const char *)v36[1]);
LABEL_64:
                    if ( AppContainerSidParent )
                      RtlFreeSid(AppContainerSidParent);
                    goto LABEL_21;
                  }
                  v24 = Common::StringBuilder::InsertChars(
                          (Common::StringBuilder *)&v30,
                          *(_DWORD *)v31,
                          L"Children",
                          8u);
                  inserted = v24;
                  if ( v24 >= 0 )
                  {
                    inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v30, 0x5Cu);
                    if ( inserted >= 0 )
                    {
                      if ( AppContainerSidParent )
                        RtlFreeSid(AppContainerSidParent);
                      goto LABEL_11;
                    }
                    v27 = 258LL;
                    goto LABEL_63;
                  }
                  v26 = 257LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v26,
                  (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)v24);
                goto LABEL_64;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFE,
                (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                (const char *)(unsigned int)v23);
            }
            v13 = (char *)P[1];
            goto LABEL_64;
          }
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xF0,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)inserted,
            (int)"Key %ws",
            (const char *)v36[1]);
LABEL_23:
          if ( v36[1] )
            Common::GlobalHeap::Free(v36[1]);
          goto LABEL_25;
        }
        v25 = 236LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v7);
LABEL_25:
  if ( v8 )
    Common::GlobalHeap::Free(v8);
LABEL_27:
  Common::GlobalHeap::Free(Sid);
  if ( v41 )
  {
    if ( v41 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v17, v18, (const char *)0x8007029CLL, (int)v29);
    v41 = 0;
    v19 = (_QWORD **)v40[0];
    while ( 1 )
    {
      v20 = *v19;
      if ( !*v19 )
        break;
      if ( v20 == v40 )
      {
        *v19 = (_QWORD *)v40[2];
        return (unsigned int)inserted;
      }
      v19 = (_QWORD **)(v20 + 2);
      v40[0] = v20 + 2;
    }
  }
  return (unsigned int)inserted;
}
