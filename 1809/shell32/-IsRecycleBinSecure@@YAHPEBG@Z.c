/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800543D0
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x18004EC94 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800551E8 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180054DF0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(char *pszPath)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  WCHAR *p_DeviceName; // rcx
  __int64 v5; // r8
  WCHAR v6; // r9
  WCHAR *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-248h] BYREF
  WCHAR DeviceName; // [rsp+28h] [rbp-240h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  LODWORD(v2) = 0;
  if ( !PathIsNetworkPathW((LPCWSTR)pszPath) && !PathIsRelativeW((LPCWSTR)pszPath) )
  {
    v3 = 3LL;
    p_DeviceName = &DeviceName;
    do
    {
      v5 = v3 - 1;
      if ( v3 == 1 )
        break;
      v6 = *(WCHAR *)((char *)p_DeviceName + pszPath - (char *)&DeviceName);
      if ( !v6 )
        break;
      *p_DeviceName = v6;
      --v3;
      ++p_DeviceName;
    }
    while ( v5 );
    v7 = p_DeviceName - 1;
    if ( v3 )
      v7 = p_DeviceName;
    *v7 = 0;
    if ( (!QueryDosDeviceW(&DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint(pszPath, 1LL, &v10) >= 0 )
    {
      v8 = v10;
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 184LL))(v10) & 8;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 48), 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(__int64, __int64))v10)(v10, 1LL);
    }
  }
  return (unsigned int)v2;
}
