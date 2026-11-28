/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F14
 * Callers:
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007950 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180007DE4 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000BEC4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x18000BFE0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180026D78 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045C84 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180045ED4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800467CC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180046838 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1800483DC (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x180090B28 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1800E74B0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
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
  int v24; // eax
  PVOID v25; // r14
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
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
  v43[0] = off_180107010;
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
        v12 = StringCchPrintfA(a4, 260LL, "OpenMappingsRegistryKey %d %ws", a2 != 0LL, P);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0xB5,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v12,
          (__int64)&stru_1801ABEF0,
          v11);
        v48 = 0LL;
        if ( !a2 )
        {
          v13 = (const char *)P;
          v14 = Common::RegistryKey::OpenSubKey(&hKey, (const unsigned __int16 *)P, 983103LL, &v48);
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
          v26 = (unsigned int)MappingsRegistryKey;
          v27 = 201LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)v26,
            v31);
          goto LABEL_13;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v37, 0x5Cu);
        MappingsRegistryKey = appended;
        if ( appended < 0 )
        {
          v26 = (unsigned int)appended;
          v27 = 186LL;
          goto LABEL_42;
        }
        v42 = 0;
        *(_QWORD *)v40 = 0LL;
        v41 = 0LL;
        v24 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v40);
        v25 = v41;
        MappingsRegistryKey = v24;
        if ( v24 < 0 )
        {
          v28 = 188LL;
        }
        else
        {
          v24 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v37,
                  *v38,
                  (const unsigned __int16 *)v41,
                  v40[0]);
          MappingsRegistryKey = v24;
          if ( v24 < 0 )
          {
            v28 = 189LL;
          }
          else
          {
            v24 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v37, 0x5Cu);
            MappingsRegistryKey = v24;
            if ( v24 < 0 )
            {
              v28 = 190LL;
            }
            else
            {
              v24 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v37, *v38, L"Children", 8u);
              MappingsRegistryKey = v24;
              if ( v24 >= 0 )
              {
                MappingsRegistryKey = Common::RegistryKey::OpenSubKey(
                                        &hKey,
                                        (const unsigned __int16 *)P,
                                        983103LL,
                                        &v48);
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
                  (const char *)P);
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
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v24,
          v31);
        goto LABEL_49;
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
