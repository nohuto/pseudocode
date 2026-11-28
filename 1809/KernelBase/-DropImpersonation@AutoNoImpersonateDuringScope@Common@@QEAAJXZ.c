/*
 * XREFs of ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180090C58
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     OpenThreadToken @ 0x18002A960 (OpenThreadToken.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::DropImpersonation(PHANDLE TokenHandle)
{
  signed int result; // eax
  char *v3; // rcx
  Common::AutoNoImpersonateDuringScope *v4; // rcx

  if ( !NtCurrentTeb()->IsImpersonating )
    return 0;
  v3 = (char *)*TokenHandle;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *TokenHandle = 0LL;
  if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1, TokenHandle) )
    return Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v4, 0LL);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
