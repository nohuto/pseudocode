/*
 * XREFs of ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800360F0
 * Callers:
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036080 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 * Callees:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1800361EC (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800ADD68 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall FileSystemInterruptSource::v_ResetHandle(FileSystemInterruptSource *this)
{
  _OVERLAPPED *lpOverlapped; // rsi
  bool v3; // di
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-18h] BYREF

  lpOverlapped = (_OVERLAPPED *)((char *)this + 2208);
  v3 = 0;
  if ( GetOverlappedResult(*((HANDLE *)this + 17), (LPOVERLAPPED)this + 69, &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && lpOverlapped->Internal == 268 )
  {
    *((_BYTE *)this + 2200) = 1;
  }
  else
  {
    v3 = FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(this);
  }
  ResetEvent(*((HANDLE *)this + 9));
  *((_BYTE *)this + 2248) = 0;
  if ( !v3 )
  {
    if ( ReadDirectoryChangesW(
           *((HANDLE *)this + 17),
           (char *)this + 144,
           0x800u,
           *((_BYTE *)this + 68) != 0,
           *((_DWORD *)this + 33),
           0LL,
           lpOverlapped,
           0LL) )
    {
      *((_BYTE *)this + 2248) = 1;
      return;
    }
    *((_DWORD *)this + 24) = GetLastError();
  }
  FileSystemInterruptSource::ResetSource(this, 1LL);
}
