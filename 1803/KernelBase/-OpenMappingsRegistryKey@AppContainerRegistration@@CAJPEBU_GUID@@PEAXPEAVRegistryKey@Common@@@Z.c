/*
 * XREFs of ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180001C74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18003E99C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x1800405D4 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?GetHResultFromError@Common@@YAJK@Z @ 0x18007E844 (-GetHResultFromError@Common@@YAJK@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800C6F68 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D6F58 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 */

__int64 __fastcall AppContainerRegistration::OpenMappingsRegistryKey(const struct _GUID *a1, PSID Sid, HKEY *a3)
{
  int CurrentUserSid; // eax
  int MappingsRegistryKey; // edi
  int v9; // eax
  int inserted; // eax
  UINT32 cData; // r10d
  int appended; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  PVOID v16; // rsi
  __int64 v17; // rdx
  HKEY v18; // rdi
  HKEY v19; // rcx
  const char *v20; // rdi
  unsigned int v21; // eax
  const unsigned __int16 *v22; // r8
  HKEY hKey; // [rsp+30h] [rbp-89h] BYREF
  HKEY v24; // [rsp+38h] [rbp-81h] BYREF
  PVOID Sida; // [rsp+40h] [rbp-79h] BYREF
  unsigned int v26[2]; // [rsp+48h] [rbp-71h] BYREF
  LPCWSTR pwsz; // [rsp+50h] [rbp-69h]
  int v28; // [rsp+58h] [rbp-61h]
  BOOL v29; // [rsp+60h] [rbp-59h] BYREF
  int (**v30)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+68h] [rbp-51h] BYREF
  unsigned int *v31; // [rsp+70h] [rbp-49h]
  unsigned int *v32; // [rsp+78h] [rbp-41h]
  unsigned int v33[2]; // [rsp+80h] [rbp-39h] BYREF
  PVOID P; // [rsp+88h] [rbp-31h]
  int v35; // [rsp+90h] [rbp-29h]
  _BYTE pData[32]; // [rsp+A0h] [rbp-19h] BYREF
  BOOL *v37; // [rsp+C0h] [rbp+7h]
  int v38; // [rsp+C8h] [rbp+Fh]
  int v39; // [rsp+CCh] [rbp+13h]
  _BYTE v40[16]; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  Sida = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Sida);
  MappingsRegistryKey = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    v28 = 0;
    *(_QWORD *)v26 = 0LL;
    pwsz = 0LL;
    v9 = Common::SidHelper::ConvertSidToString(Sida, (struct Common::StringBuffer *)v26);
    MappingsRegistryKey = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9);
LABEL_41:
      if ( pwsz )
        Common::GlobalHeap::Free((PVOID)pwsz);
      goto LABEL_43;
    }
    v24 = 0LL;
    MappingsRegistryKey = Common::RegistryKey::Open(&v24, HKEY_USERS, pwsz, 0x20019u);
    if ( MappingsRegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x94,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)MappingsRegistryKey,
        (int)"Key %ws",
        (const char *)pwsz);
      goto LABEL_39;
    }
    Common::StringBuffer::Clear((Common::StringBuffer *)v26);
    v30 = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
    v31 = v26;
    v32 = v26;
    inserted = Common::StringBuilder::InsertChars(
                 &v30,
                 v26[0],
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
                 0x5Fu);
    MappingsRegistryKey = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)inserted);
LABEL_39:
      if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v24);
      goto LABEL_41;
    }
    if ( dword_18023D000 > 5u )
    {
      v38 = 4;
      v39 = 0;
      v29 = Sid != 0LL;
      v37 = &v29;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, pwsz);
      TlgWrite((TraceLoggingHProvider)&dword_18023D000, &unk_18020B925, a1, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    hKey = 0LL;
    if ( Sid )
    {
      appended = Common::StringBuilder::AppendChar(&v30, 92);
      MappingsRegistryKey = appended;
      if ( appended < 0 )
      {
        v13 = (unsigned int)appended;
        v14 = 161LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)v13);
        goto LABEL_37;
      }
      v35 = 0;
      *(_QWORD *)v33 = 0LL;
      P = 0LL;
      v15 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v33);
      v16 = P;
      MappingsRegistryKey = v15;
      if ( v15 < 0 )
      {
        v17 = 163LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_28;
      }
      v15 = Common::StringBuilder::InsertChars(&v30, *v31, (const unsigned __int16 *)P, v33[0]);
      MappingsRegistryKey = v15;
      if ( v15 < 0 )
      {
        v17 = 164LL;
        goto LABEL_25;
      }
      v15 = Common::StringBuilder::AppendChar(&v30, 92);
      MappingsRegistryKey = v15;
      if ( v15 < 0 )
      {
        v17 = 165LL;
        goto LABEL_25;
      }
      v15 = Common::StringBuilder::InsertChars(&v30, *v31, L"Children", 8u);
      MappingsRegistryKey = v15;
      if ( v15 < 0 )
      {
        v17 = 166LL;
        goto LABEL_25;
      }
      MappingsRegistryKey = Common::RegistryKey::OpenSubKey(&v24, pwsz, 0xF003Fu, &hKey);
      if ( MappingsRegistryKey < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xA8,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)MappingsRegistryKey,
          (int)"Key %ws",
          (const char *)pwsz);
LABEL_28:
        if ( v16 )
          Common::GlobalHeap::Free(v16);
        goto LABEL_37;
      }
      if ( v16 )
        Common::GlobalHeap::Free(v16);
    }
    else
    {
      v20 = (const char *)pwsz;
      v21 = Common::RegistryKey::OpenSubKey(&v24, pwsz, 0xF003Fu, &hKey);
      MappingsRegistryKey = wil::details::in1diag3::Log_IfFailedMsg(
                              retaddr,
                              173LL,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              (const char *)v21,
                              (int)"Key %ws",
                              v20);
      if ( MappingsRegistryKey < 0 )
      {
        if ( MappingsRegistryKey != (unsigned int)Common::GetHResultFromError((Common *)2) )
        {
          v13 = (unsigned int)MappingsRegistryKey;
          v14 = 176LL;
          goto LABEL_16;
        }
        MappingsRegistryKey = AppContainerRegistration::CreateMappingsRegistryKey(
                                a1,
                                (struct Common::RegistryKey *)&v24,
                                v22,
                                Sida,
                                (struct Common::RegistryKey *)&hKey);
        if ( MappingsRegistryKey < 0 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xB3,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)MappingsRegistryKey,
            (int)"Key %ws",
            (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
LABEL_37:
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          goto LABEL_39;
        }
      }
    }
    v18 = hKey;
    hKey = 0LL;
    v19 = *a3;
    if ( *a3 != v18 )
    {
      if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v19);
      *a3 = v18;
    }
    MappingsRegistryKey = 0;
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8E,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)CurrentUserSid);
LABEL_43:
  Common::GlobalHeap::Free(Sida);
  return (unsigned int)MappingsRegistryKey;
}
