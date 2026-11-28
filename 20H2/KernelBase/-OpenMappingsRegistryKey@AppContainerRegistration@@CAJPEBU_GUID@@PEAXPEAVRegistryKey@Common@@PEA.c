/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180113410 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180010F5C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180011BEC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B18 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003D830 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18003D90C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18003EC84 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18007C544 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180086AF8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x18009D568 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011365C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(
        struct _GUID *a1,
        void *a2,
        struct Common::RegistryKey *a3,
        char *a4)
{
  int CurrentUserSid; // eax
  LSTATUS MappingsRegistryKey; // edi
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
  int v24; // eax
  PVOID v25; // r14
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  int v30; // [rsp+20h] [rbp-69h]
  HKEY hKey; // [rsp+30h] [rbp-59h] BYREF
  PVOID Sid; // [rsp+38h] [rbp-51h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-49h] BYREF
  int v34; // [rsp+50h] [rbp-39h]
  const int *v35; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v36; // [rsp+60h] [rbp-29h]
  PVOID *v37; // [rsp+68h] [rbp-21h]
  PVOID v38[2]; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+80h] [rbp-9h]
  _QWORD v40[2]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v41[3]; // [rsp+98h] [rbp+Fh] BYREF
  int v42; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct _GUID *v44; // [rsp+F0h] [rbp+67h] BYREF
  HKEY v45; // [rsp+100h] [rbp+77h] BYREF

  v44 = a1;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v40[0] = off_1801343D0;
  v40[1] = &v44;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v41,
    (struct wil::details::IFailureCallback *)v40,
    a3);
  Sid = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sid);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v34 = 0;
    *(_OWORD *)P = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)P);
    MappingsRegistryKey = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9);
LABEL_17:
      if ( P[1] )
        Common::GlobalHeap::Free(P[1]);
      goto LABEL_19;
    }
    hKey = 0LL;
    MappingsRegistryKey = Common::RegistryKey::Open(&hKey, HKEY_USERS, (PCWSTR)P[1], 0x20019u);
    if ( MappingsRegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAD,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)P[1]);
    }
    else
    {
      Common::StringBuffer::Clear((Common::StringBuffer *)P);
      v35 = &Common::StringBufferBuilder::`vftable';
      v36 = (unsigned int *)P;
      v37 = P;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v35,
                   (unsigned int)P[0],
                   L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                   0x5Fu);
      MappingsRegistryKey = inserted;
      if ( inserted >= 0 )
      {
        v11 = (const char *)P[1];
        v12 = StringCchPrintfA(a4, 260LL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P[1]);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xB5,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v12,
          (__int64)&stru_1801EC320,
          v11);
        v45 = 0LL;
        if ( !a2 )
        {
          v13 = (const char *)P[1];
          v14 = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)P[1], 0xF003Fu, &v45);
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
            v16 = v45;
            v45 = 0LL;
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
                                    v44,
                                    (struct Common::RegistryKey *)&hKey,
                                    v29,
                                    Sid,
                                    (struct Common::RegistryKey *)&v45,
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
            if ( (unsigned __int64)v45 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(v45);
            goto LABEL_15;
          }
          v26 = (unsigned int)MappingsRegistryKey;
          v27 = 201LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v26);
          goto LABEL_13;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 92);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          v26 = (unsigned int)appended;
          v27 = 186LL;
          goto LABEL_42;
        }
        v39 = 0;
        *(_OWORD *)v38 = 0LL;
        v24 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v38);
        v25 = v38[1];
        MappingsRegistryKey = v24;
        if ( v24 < 0 )
        {
          v28 = 188LL;
        }
        else
        {
          v24 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v35,
                  *v36,
                  (const unsigned __int16 *)v38[1],
                  (unsigned int)v38[0]);
          MappingsRegistryKey = v24;
          if ( v24 < 0 )
          {
            v28 = 189LL;
          }
          else
          {
            v24 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 92);
            MappingsRegistryKey = v24;
            if ( v24 < 0 )
            {
              v28 = 190LL;
            }
            else
            {
              v24 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v35, *v36, L"Children", 8u);
              MappingsRegistryKey = v24;
              if ( v24 >= 0 )
              {
                MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                                        &hKey,
                                        (const unsigned __int16 *)P[1],
                                        0xF003Fu,
                                        &v45);
                if ( MappingsRegistryKey >= 0 )
                {
                  if ( v25 )
                    Common::GlobalHeap::Free(v25);
                  goto LABEL_8;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0xC1,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)MappingsRegistryKey,
                  (int)"Key %ws",
                  (const char *)P[1]);
LABEL_49:
                if ( v25 )
                  Common::GlobalHeap::Free(v25);
                goto LABEL_13;
              }
              v28 = 191LL;
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v24);
        goto LABEL_49;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted);
    }
LABEL_15:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_19:
  Common::GlobalHeap::Free(Sid);
  if ( v42 )
  {
    if ( v42 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v18, v19, (const char *)0x8007029CLL, v30);
    v42 = 0;
    v20 = (_QWORD **)v41[0];
    while ( 1 )
    {
      v21 = *v20;
      if ( !*v20 )
        break;
      if ( v21 == v41 )
      {
        *v20 = (_QWORD *)v41[2];
        return (unsigned int)MappingsRegistryKey;
      }
      v20 = (_QWORD **)(v21 + 2);
      v41[0] = v21 + 2;
    }
  }
  return (unsigned int)MappingsRegistryKey;
}
