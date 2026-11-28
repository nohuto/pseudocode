/*
 * XREFs of ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800E2248
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800E2C30 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     OpenThreadToken @ 0x18002AEC0 (OpenThreadToken.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetCurrentThread @ 0x18008AD60 (GetCurrentThread.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::DropImpersonation(PHANDLE TokenHandle)
{
  signed int result; // eax
  char *v3; // rcx
  HANDLE CurrentThread; // rax
  Common::AutoNoImpersonateDuringScope *v5; // rcx

  if ( !NtCurrentTeb()->IsImpersonating )
    return 0;
  v3 = (char *)*TokenHandle;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *TokenHandle = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 4u, 1, TokenHandle) )
    return Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v5, 0LL);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
