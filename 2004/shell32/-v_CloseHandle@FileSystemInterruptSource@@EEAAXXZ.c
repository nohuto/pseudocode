/*
 * XREFs of ?v_CloseHandle@FileSystemInterruptSource@@EEAAXXZ @ 0x180094ED0
 * Callers:
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180094D0C (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ?ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z @ 0x18027F398 (-ResetSource@FileSystemInterruptSource@@AEAAXW4ATTEMPT@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall FileSystemInterruptSource::v_CloseHandle(FileSystemInterruptSource *this)
{
  char *v2; // rcx
  void *v3; // rcx
  char *v4; // rsi
  DWORD LastError; // ebx
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)*((_QWORD *)this + 24);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && *((_QWORD *)this + 286) != -1LL )
  {
    CancelIoEx(v2, (LPOVERLAPPED)((char *)this + 2264));
    if ( *((_BYTE *)this + 2320) )
    {
      GetOverlappedResult(*((HANDLE *)this + 24), (LPOVERLAPPED)((char *)this + 2264), &NumberOfBytesTransferred, 1);
      *((_BYTE *)this + 2320) = 0;
    }
    *((_QWORD *)this + 286) = -1LL;
  }
  v3 = (void *)*((_QWORD *)this + 14);
  if ( v3 != (void *)-1LL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 14) = -1LL;
  }
  v4 = (char *)*((_QWORD *)this + 24);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v4);
    SetLastError(LastError);
    *((_QWORD *)this + 24) = 0LL;
  }
}
