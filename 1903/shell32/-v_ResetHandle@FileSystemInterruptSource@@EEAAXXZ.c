/*
 * XREFs of ?v_ResetHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180259760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x180257F40 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x180258818 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall FileSystemInterruptSource::v_ResetHandle(FileSystemInterruptSource *this)
{
  _OVERLAPPED *lpOverlapped; // rsi
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-18h] BYREF

  lpOverlapped = (_OVERLAPPED *)((char *)this + 2264);
  v3 = 0;
  if ( GetOverlappedResult(*((HANDLE *)this + 24), (LPOVERLAPPED)((char *)this + 2264), &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && lpOverlapped->Internal == 268 )
  {
    *((_BYTE *)this + 2256) = 1;
  }
  else
  {
    v3 = FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(this, v4, v5, v6);
  }
  ResetEvent(*((HANDLE *)this + 14));
  *((_BYTE *)this + 2320) = 0;
  if ( !v3 )
  {
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 24),
           (char *)this + 200,
           0x800u,
           *((_BYTE *)this + 108) != 0,
           *((_DWORD *)this + 46),
           0LL,
           lpOverlapped,
           0LL) )
    {
      *((_BYTE *)this + 2320) = 1;
      return;
    }
    *((_DWORD *)this + 34) = GetLastError();
  }
  FileSystemInterruptSource::ResetSource(this, 1);
}
