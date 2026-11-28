/*
 * XREFs of ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x1802573B0
 * Callers:
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180093200 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x1800A31A0 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068E60 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18025679C (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18025681C (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::OpenInterruptHandle(LPCWSTR *this, int a2)
{
  void **v2; // rbx
  HANDLE FileW; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  DWORD LastError; // eax
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (void **)(this + 20);
  FileW = CreateFileW(this[284], 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v2,
    FileW);
  if ( (((unsigned __int64)*v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    || (LastError = GetLastError(), (*((_DWORD *)this + 26) = LastError) == 0) )
  {
    v9 = 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1203,
           (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
           (const char *)LastError,
           v11);
  }
  if ( !a2 && *((_DWORD *)this + 34) != -1 )
  {
    FileSystemInterruptSource::CheckOplockRefresh((FileSystemInterruptSource *)(this - 4), v5, v6, v7);
    FileSystemInterruptSource::CheckResetAttempts((FileSystemInterruptSource *)(this - 4));
  }
  return v9;
}
