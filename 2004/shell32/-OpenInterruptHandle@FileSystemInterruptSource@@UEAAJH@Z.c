/*
 * XREFs of ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x18005D520
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005D1D0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180064820 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180095720 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?close_reset@?$resource_policy@PEAXP6AHPEAX@Z$1?CloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x180216D98 (-close_reset@-$resource_policy@PEAXP6AHPEAX@Z$1-CloseHandle@@YAH0@ZU-$integral_constant@_K$0A@@w.c)
 *     ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA00 (-CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ @ 0x18027DA80 (-CheckResetAttempts@FileSystemInterruptSource@@AEAAXXZ.c)
 *     ShouldSuppressErrorTelemetry @ 0x18027F698 (ShouldSuppressErrorTelemetry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FileSystemInterruptSource::OpenInterruptHandle(LPCWSTR *this, int a2)
{
  FileSystemInterruptSource *v3; // rdi
  const WCHAR *FileW; // rbx
  WCHAR *v5; // rcx
  DWORD LastError; // ebx
  int v8; // ecx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (FileSystemInterruptSource *)(this - 4);
  FileW = (const WCHAR *)CreateFileW(this[284], 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  v5 = (WCHAR *)this[20];
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::resource_policy<void *,int (*)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(v5);
  this[20] = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_4:
    LastError = 0;
    goto LABEL_5;
  }
  LastError = GetLastError();
  *((_DWORD *)this + 26) = LastError;
  if ( !(unsigned __int8)ShouldSuppressErrorTelemetry(LastError) )
  {
    if ( LastError )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1223,
                    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                    (const char *)LastError,
                    dwCreationDisposition);
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( v8 > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_5:
  if ( !a2 && *((_DWORD *)v3 + 42) != -1 )
  {
    FileSystemInterruptSource::CheckOplockRefresh(v3);
    FileSystemInterruptSource::CheckResetAttempts(v3);
  }
  return LastError;
}
