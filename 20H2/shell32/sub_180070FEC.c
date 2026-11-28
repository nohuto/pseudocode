/*
 * XREFs of sub_180070FEC @ 0x180070FEC
 * Callers:
 *     sub_1800C7A40 @ 0x1800C7A40 (sub_1800C7A40.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LSTATUS sub_180070FEC()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  IID v3; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  __int64 v5; // [rsp+58h] [rbp-31h]
  DWORD cchName[4]; // [rsp+60h] [rbp-29h] BYREF
  IID v7; // [rsp+70h] [rbp-19h] BYREF
  WCHAR Name[40]; // [rsp+80h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      cchName[0] = 39;
      if ( RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v7 = stru_180602260;
      if ( (unsigned int)SHCORE_200(Name, &v7) )
      {
        v3 = v7;
        if ( (int)sub_180071130(&v3) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ++v1;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
