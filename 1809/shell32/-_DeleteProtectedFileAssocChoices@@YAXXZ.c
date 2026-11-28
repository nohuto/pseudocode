/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1801A38C0
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A0BC0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     UserAssocSet @ 0x18002EC50 (UserAssocSet.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void _DeleteProtectedFileAssocChoices(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    for ( i = 0; ; ++i )
    {
      cchName[0] = 260;
      v3 = RegEnumKeyExW(v1, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( Name[0] == 46 )
        UserAssocSet(0, Name, 0LL, 0, 0);
    }
    RegCloseKey(v1);
  }
}
