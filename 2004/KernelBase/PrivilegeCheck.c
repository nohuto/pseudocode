/*
 * XREFs of PrivilegeCheck @ 0x180072180
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall PrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, LPBOOL pfResult)
{
  int v4; // eax
  BOOLEAN Result; // [rsp+40h] [rbp+18h] BYREF

  Result = 0;
  v4 = NtPrivilegeCheck(ClientToken, RequiredPrivileges, &Result);
  *pfResult = Result;
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
