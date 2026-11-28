/*
 * XREFs of ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011365C
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18008DBB8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::CreateMappingsRegistryKey(
        struct _GUID *a1,
        struct Common::RegistryKey *a2,
        struct wil::CallContextInfo *a3,
        void *a4,
        struct Common::RegistryKey *a5,
        unsigned __int16 *a6)
{
  __int64 v8; // r9
  int SubKey; // ebx
  int v10; // eax
  LSTATUS v11; // eax
  HKEY v12; // rbx
  struct Common::RegistryKey *v13; // rdi
  HKEY v14; // rcx
  void *v15; // rdx
  __int64 v16; // r8
  _QWORD **v17; // rax
  _QWORD *v18; // rcx
  struct _SECURITY_ATTRIBUTES *v20; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+48h] [rbp-19h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp+7h] BYREF
  int v25; // [rsp+80h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+4Fh]
  struct _GUID *v27; // [rsp+B8h] [rbp+57h] BYREF
  struct wil::CallContextInfo *SecurityInformation; // [rsp+C8h] [rbp+67h] BYREF

  SecurityInformation = a3;
  v27 = a1;
  v23[0] = &off_1801E3900;
  v23[1] = &v27;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)v23,
    a3);
  hKey = 0LL;
  SubKey = Common::RegistryKey::CreateSubKey(
             a2,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings",
             0xF003Fu,
             v8,
             v20,
             (struct Common::AutoHandleHKEY *)&hKey);
  if ( SubKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey,
      (int)"Key %ws",
      (const char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
    goto LABEL_17;
  }
  pSecurityDescriptor = 0LL;
  v10 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
          v27,
          a4,
          0LL,
          0LL,
          0,
          (unsigned int *)&SecurityInformation,
          &pSecurityDescriptor,
          (char *)a6);
  SubKey = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x148,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10);
  if ( SubKey >= 0 )
  {
    v11 = RegSetKeySecurity(hKey, (SECURITY_INFORMATION)SecurityInformation, pSecurityDescriptor);
    SubKey = v11;
    if ( v11 > 0 )
      SubKey = (unsigned __int16)v11 | 0x80070000;
    if ( SubKey >= 0 )
    {
      v12 = hKey;
      v13 = a5;
      hKey = 0LL;
      v14 = *(HKEY *)a5;
      if ( *(HKEY *)a5 != v12 )
      {
        if ( (unsigned __int64)v14 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v14);
        *(_QWORD *)v13 = v12;
      }
      SubKey = 0;
      goto LABEL_16;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14B,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)SubKey);
  }
  RegDeleteTreeW(
    *(HKEY *)a2,
    L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Mappings");
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x151,
    (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)SubKey);
LABEL_16:
  Common::GlobalHeap::Free(pSecurityDescriptor);
LABEL_17:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v25 )
  {
    if ( v25 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v15, v16, (const char *)0x8007029CLL);
    v25 = 0;
    v17 = (_QWORD **)v24[0];
    while ( 1 )
    {
      v18 = *v17;
      if ( !*v17 )
        break;
      if ( v18 == v24 )
      {
        *v17 = (_QWORD *)v24[2];
        return (unsigned int)SubKey;
      }
      v17 = (_QWORD **)(v18 + 2);
      v24[0] = v18 + 2;
    }
  }
  return (unsigned int)SubKey;
}
