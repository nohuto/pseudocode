/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18000E4D8
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EB84 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000EBEC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180019374 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001D3B0 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001EA14 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001EFCC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048404 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x180049530 (GetCurrentThreadId.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x180091808 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DB150 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1800E9580 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(
        struct _GUID *a1,
        void *a2,
        struct Common::RegistryKey *a3,
        char *a4)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v9; // eax
  int inserted; // eax
  const char *v11; // rdi
  unsigned int v12; // eax
  const char *v13; // rdi
  unsigned int v14; // eax
  unsigned int v15; // edx
  HKEY v16; // rdi
  HKEY v17; // rcx
  void *v18; // rdx
  unsigned int v19; // r8d
  _QWORD **v20; // rax
  _QWORD *v21; // rcx
  int appended; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  PVOID v27; // r14
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  int v30; // [rsp+20h] [rbp-69h]
  int v31; // [rsp+20h] [rbp-69h]
  HKEY hKey; // [rsp+30h] [rbp-59h] BYREF
  PVOID Sid; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v34[2]; // [rsp+40h] [rbp-49h] BYREF
  PVOID P; // [rsp+48h] [rbp-41h]
  int v36; // [rsp+50h] [rbp-39h]
  void **v37; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v38; // [rsp+60h] [rbp-29h]
  unsigned int *v39; // [rsp+68h] [rbp-21h]
  unsigned int v40[2]; // [rsp+70h] [rbp-19h] BYREF
  PVOID v41; // [rsp+78h] [rbp-11h]
  int v42; // [rsp+80h] [rbp-9h]
  _QWORD v43[2]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v44[3]; // [rsp+98h] [rbp+Fh] BYREF
  int v45; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct _GUID *v47; // [rsp+F0h] [rbp+67h] BYREF
  HKEY v48; // [rsp+100h] [rbp+77h] BYREF

  v47 = a1;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v30);
    return 2147942487LL;
  }
  v43[0] = off_180109048;
  v43[1] = &v47;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v44,
    (struct wil::details::IFailureCallback *)v43,
    a3,
    (bool)a4);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v36 = 0;
    *(_QWORD *)v34 = 0LL;
    P = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v34);
    MappingsRegistryKey = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9,
        v30);
LABEL_17:
      if ( P )
        Common::GlobalHeap::Free(P);
      goto LABEL_19;
    }
    hKey = 0LL;
    MappingsRegistryKey = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, (PCWSTR)P, 0x20019u);
    if ( MappingsRegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAD,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)P);
    }
    else
    {
      Common::StringBuffer::Clear((Common::StringBuffer *)v34);
      v37 = &Common::StringBufferBuilder::`vftable';
      v38 = v34;
      v39 = v34;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v37,
                   v34[0],
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      MappingsRegistryKey = inserted;
      if ( inserted >= 0 )
      {
        v11 = (const char *)P;
        v12 = StringCchPrintfA(a4, 0x104uLL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xB5,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v12,
          (__int64)&stru_1801A8370,
          v11);
        v48 = 0LL;
        if ( !a2 )
        {
          v13 = (const char *)P;
          v14 = Common::RegistryKey::OpenSubKey(
                  (Common::RegistryKey *)&hKey,
                  (const unsigned __int16 *)P,
                  0xF003Fu,
                  (struct Common::AutoHandleHKEY *)&v48);
          MappingsRegistryKey = wil::details::in1diag3::Log_IfFailedMsg(
                                  retaddr,
                                  (void *)0xC6,
                                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                  (const char *)v14,
                                  (__int64)"Key %ws",
                                  v13);
          if ( MappingsRegistryKey >= 0 )
          {
LABEL_8:
            v16 = v48;
            v48 = 0LL;
            v17 = *(HKEY *)a3;
            if ( *(HKEY *)a3 != v16 )
            {
              if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(v17);
              *(_QWORD *)a3 = v16;
            }
            MappingsRegistryKey = 0;
            goto LABEL_13;
          }
          if ( MappingsRegistryKey == (unsigned int)Common::GetHResultFromError((Common *)2, v15) )
          {
            MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                    v47,
                                    (struct Common::RegistryKey *)&hKey,
                                    v29,
                                    Sid,
                                    (struct Common::RegistryKey *)&v48,
                                    (unsigned __int16 *)a4);
            if ( MappingsRegistryKey >= 0 )
              goto LABEL_8;
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0xCC,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)MappingsRegistryKey,
              (int)"Key %ws",
              (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
LABEL_13:
            if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v48);
            goto LABEL_15;
          }
          v24 = (unsigned int)MappingsRegistryKey;
          v25 = 201LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v24,
            v31);
          goto LABEL_13;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v37, 0x5Cu);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          v24 = (unsigned int)appended;
          v25 = 186LL;
          goto LABEL_35;
        }
        v42 = 0;
        *(_QWORD *)v40 = 0LL;
        v41 = 0LL;
        v26 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v40);
        v27 = v41;
        MappingsRegistryKey = v26;
        if ( v26 >= 0 )
        {
          v26 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v37,
                  *v38,
                  (const unsigned __int16 *)v41,
                  v40[0]);
          MappingsRegistryKey = v26;
          if ( v26 >= 0 )
          {
            v26 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v37, 0x5Cu);
            MappingsRegistryKey = v26;
            if ( v26 >= 0 )
            {
              v26 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v37, *v38, L"Children", 8u);
              MappingsRegistryKey = v26;
              if ( v26 >= 0 )
              {
                MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                                        (Common::RegistryKey *)&hKey,
                                        (const unsigned __int16 *)P,
                                        0xF003Fu,
                                        (struct Common::AutoHandleHKEY *)&v48);
                if ( MappingsRegistryKey >= 0 )
                {
                  if ( v27 )
                    Common::GlobalHeap::Free(v27);
                  goto LABEL_8;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xC1,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)MappingsRegistryKey,
                  (int)"Key %ws",
                  (const char *)P);
LABEL_47:
                if ( v27 )
                  Common::GlobalHeap::Free(v27);
                goto LABEL_13;
              }
              v28 = 191LL;
            }
            else
            {
              v28 = 190LL;
            }
          }
          else
          {
            v28 = 189LL;
          }
        }
        else
        {
          v28 = 188LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v26,
          v31);
        goto LABEL_47;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted,
        v30);
    }
LABEL_15:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid,
    v30);
LABEL_19:
  Common::GlobalHeap::Free(Sid);
  if ( v45 )
  {
    if ( v45 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v18, v19, (const char *)0x8007029CLL, v31);
    v45 = 0;
    v20 = (_QWORD **)v44[0];
    while ( 1 )
    {
      v21 = *v20;
      if ( !*v20 )
        break;
      if ( v21 == v44 )
      {
        *v20 = (_QWORD *)v44[2];
        return (unsigned int)MappingsRegistryKey;
      }
      v20 = (_QWORD **)(v21 + 2);
      v44[0] = v21 + 2;
    }
  }
  return (unsigned int)MappingsRegistryKey;
}
