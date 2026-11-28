/*
 * XREFs of OpenThreadToken @ 0x18002A960
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180090C58 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS v4; // eax

  v4 = NtOpenThreadToken(ThreadHandle, DesiredAccess, OpenAsSelf, TokenHandle);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v4);
  return 0;
}
