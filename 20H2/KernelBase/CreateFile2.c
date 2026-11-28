/*
 * XREFs of CreateFile2 @ 0x18007BEE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CreateFileInternal @ 0x180036000 (CreateFileInternal.c)
 *     BasepRunningInAppContainer @ 0x18007BF5C (BasepRunningInAppContainer.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  NTSTATUS v9; // eax
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF

  v11[0] = 0;
  v9 = BasepRunningInAppContainer(v11);
  if ( v9 >= 0 )
    return (HANDLE)CreateFileInternal(
                     lpFileName,
                     dwDesiredAccess,
                     dwShareMode,
                     dwCreationDisposition,
                     (__int64)pCreateExParams,
                     v11[0] != 0 ? 3 : 1);
  BaseSetLastNTError(v9);
  return (HANDLE)-1LL;
}
