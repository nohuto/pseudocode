/*
 * XREFs of ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x180162EB4
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x180164ADC (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180041494 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158068 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
char __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(const WCHAR *a1)
{
  HANDLE FileW; // rsi
  signed int LastError; // eax
  bool v3; // sf
  bool v4; // bl
  int v5; // eax
  signed int v6; // eax
  int v7; // eax
  PSECURITY_DESCRIPTOR v8; // r14
  NTSTATUS v9; // eax
  signed int v10; // eax
  NTSTATUS OwnerSecurityDescriptor; // eax
  signed int v12; // eax
  void *v13; // rcx
  int v14; // eax
  PSID v15; // rdi
  NTSTATUS v16; // eax
  signed int v17; // eax
  PSID ServiceSid; // [rsp+40h] [rbp-30h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-28h] BYREF
  PSID Owner[2]; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING ServiceName; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  BOOLEAN OwnerDefaulted; // [rsp+A8h] [rbp+38h] BYREF
  ULONG Length; // [rsp+B0h] [rbp+40h] BYREF
  ULONG ServiceSidLength; // [rsp+B8h] [rbp+48h] BYREF

  Owner[1] = (PSID)-2LL;
  FileW = CreateFileW(a1, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_6;
  LastError = GetLastError();
  v3 = LastError < 0;
  if ( LastError > 0 )
    v3 = 1;
  if ( v3 )
    return 1;
LABEL_6:
  v5 = NtQuerySecurityObject(FileW, 1u, 0LL, 0, &Length);
  if ( v5 >= 0 )
    v5 = -1073741823;
  if ( v5 == -1073741789 )
  {
    v6 = 0;
  }
  else
  {
    v6 = RtlNtStatusToDosError(v5);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB4F,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  SecurityDescriptor = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(retaddr, 64, Length, &SecurityDescriptor);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB52,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = SecurityDescriptor;
  v9 = NtQuerySecurityObject(FileW, 1u, SecurityDescriptor, Length, &Length);
  v10 = RtlNtStatusToDosError(v9);
  if ( v10 > 0 )
    v10 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB54,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v8, Owner, &OwnerDefaulted);
  v12 = RtlNtStatusToDosError(OwnerSecurityDescriptor);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB58,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  ServiceSid = 0LL;
  ServiceSidLength = RtlLengthRequiredSid(6u);
  v14 = CTLocalAllocPolicy::Alloc(v13, 64, ServiceSidLength, &ServiceSid);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB5E,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  *(_DWORD *)&ServiceName.Length = 2228256;
  ServiceName.Buffer = (PWCH)L"TrustedInstaller";
  v15 = ServiceSid;
  v16 = RtlCreateServiceSid(&ServiceName, ServiceSid, &ServiceSidLength);
  v17 = RtlNtStatusToDosError(v16);
  if ( v17 > 0 )
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB61,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v17);
    __debugbreak();
  }
  v4 = RtlEqualSid(Owner[0], v15) != 0;
  CloseHandle(FileW);
  ServiceSid = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v15);
  SecurityDescriptor = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return v4;
}
