/*
 * XREFs of ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800ADEB0
 * Callers:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1800ADD68 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x1800ADDA8 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall FileSystemInterruptSource::v_CloseHandle(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 17);
  if ( v2 != (void *)-1LL && *((_QWORD *)this + 279) != -1LL )
  {
    CancelIoEx(v2, (LPOVERLAPPED)this + 69);
    if ( *((_BYTE *)this + 2248) )
    {
      GetOverlappedResult(*((HANDLE *)this + 17), (LPOVERLAPPED)this + 69, &NumberOfBytesTransferred, 1);
      *((_BYTE *)this + 2248) = 0;
    }
    *((_QWORD *)this + 279) = -1LL;
  }
  v3 = (void *)*((_QWORD *)this + 9);
  if ( v3 != (void *)-1LL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 9) = -1LL;
  }
  v4 = (void *)*((_QWORD *)this + 17);
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 17) = -1LL;
  }
}
