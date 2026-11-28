/*
 * XREFs of ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801639E4
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x18016560C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180158978 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
char __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(const wchar_t *pszFileName)
{
  HANDLE FileW; // rsi
  signed int LastError; // eax
  bool v3; // sf
  bool v4; // bl
  int v5; // eax
  signed int v6; // eax
  HRESULT v7; // eax
  void *obj; // r14
  NTSTATUS v9; // eax
  signed int v10; // eax
  NTSTATUS OwnerSecurityDescriptor; // eax
  signed int v12; // eax
  void *v13; // rcx
  HRESULT v14; // eax
  void *v15; // rdi
  NTSTATUS v16; // eax
  signed int v17; // eax
  CLocalMemPtr<void> spsidTrustedInstaller; // [rsp+40h] [rbp-30h] BYREF
  CLocalMemPtr<void> spSD; // [rsp+48h] [rbp-28h] BYREF
  void *psidOwner[2]; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING trustedInstaller; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int8 fOwnerDefaulted; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int ulSecurityDescriptorLength; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int ulRequiredSize; // [rsp+B8h] [rbp+48h] BYREF

  psidOwner[1] = (void *)-2LL;
  FileW = CreateFileW(pszFileName, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_6;
  LastError = GetLastError();
  v3 = LastError < 0;
  if ( LastError > 0 )
    v3 = 1;
  if ( v3 )
    return 1;
LABEL_6:
  v5 = NtQuerySecurityObject(FileW, 1u, 0LL, 0, &ulSecurityDescriptorLength);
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
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB44u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    __debugbreak();
  }
  spSD._obj = 0LL;
  v7 = CTLocalAllocPolicy::Alloc(retaddr, 64, ulSecurityDescriptorLength, &spSD._obj);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB47u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    __debugbreak();
  }
  obj = spSD._obj;
  v9 = NtQuerySecurityObject(FileW, 1u, spSD._obj, ulSecurityDescriptorLength, &ulSecurityDescriptorLength);
  v10 = RtlNtStatusToDosError(v9);
  if ( v10 > 0 )
    v10 = (unsigned __int16)v10 | 0x80070000;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB49u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    __debugbreak();
  }
  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(obj, psidOwner, &fOwnerDefaulted);
  v12 = RtlNtStatusToDosError(OwnerSecurityDescriptor);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB4Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    __debugbreak();
  }
  spsidTrustedInstaller._obj = 0LL;
  ulRequiredSize = RtlLengthRequiredSid(6u);
  v14 = CTLocalAllocPolicy::Alloc(v13, 64, ulRequiredSize, &spsidTrustedInstaller._obj);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB53u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
    __debugbreak();
  }
  *(_DWORD *)&trustedInstaller.Length = 2228256;
  trustedInstaller.Buffer = L"TrustedInstaller";
  v15 = spsidTrustedInstaller._obj;
  v16 = RtlCreateServiceSid(&trustedInstaller, spsidTrustedInstaller._obj, &ulRequiredSize);
  v17 = RtlNtStatusToDosError(v16);
  if ( v17 > 0 )
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xB56u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
    __debugbreak();
  }
  v4 = RtlEqualSid(psidOwner[0], v15) != 0;
  CloseHandle(FileW);
  spsidTrustedInstaller._obj = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v15);
  spSD._obj = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(obj);
  return v4;
}
