/*
 * XREFs of OpenThread @ 0x180023DF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

HANDLE __stdcall OpenThread(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwThreadId)
{
  NTSTATUS v3; // eax
  _CLIENT_ID v5; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v6; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v7; // [rsp+88h] [rbp+20h] BYREF

  v5.UniqueProcess = 0LL;
  v6.Length = 48;
  v6.RootDirectory = 0LL;
  v5.UniqueThread = (HANDLE)(int)dwThreadId;
  v6.Attributes = bInheritHandle ? 2 : 0;
  v6.ObjectName = 0LL;
  *(_OWORD *)&v6.SecurityDescriptor = 0LL;
  v3 = NtOpenThread(&v7, dwDesiredAccess, &v6, &v5);
  if ( v3 >= 0 )
    return v7;
  BaseSetLastNTError((unsigned int)v3);
  return 0LL;
}
