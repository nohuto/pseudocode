/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802CFFD0
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x1802CF320 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180011820 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180011A10 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, const unsigned __int16 *a2)
{
  CDecodeStream *v2; // rbx
  const WCHAR *v5; // rsi
  CDecodeStream *v6; // rcx
  unsigned int v7; // ebx
  HANDLE FileW; // rdi
  LONG v9; // eax
  FILETIME *p_mtime; // r9
  unsigned __int64 v11; // rdx
  struct tagSTATSTG v13; // [rsp+40h] [rbp-2C8h] BYREF
  _BYTE FileInformation[20]; // [rsp+90h] [rbp-278h] BYREF
  FILETIME FileTime1; // [rsp+A4h] [rbp-264h] BYREF

  v2 = (CDecodeStream *)*((_QWORD *)this + 9);
  v5 = (const WCHAR *)((char *)v2 + 40);
  memset_0(&v13, 0, sizeof(v13));
  CDecodeStream::Stat(v2, &v13, 1u);
  v6 = (CDecodeStream *)*((_QWORD *)this + 9);
  v7 = 0;
  if ( v6 )
    CDecodeStream::Suspend(v6);
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v5, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(v5, a2, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v9 = CompareFileTime(&FileTime1, &v13.mtime);
      p_mtime = &v13.mtime;
      if ( v9 >= 0 )
        p_mtime = &FileTime1;
      v11 = ((unsigned __int64)p_mtime->dwHighDateTime << 32) + 20000000 + p_mtime->dwLowDateTime;
      p_mtime->dwLowDateTime += 20000000;
      p_mtime->dwHighDateTime = HIDWORD(v11);
      SetFileTime(FileW, 0LL, 0LL, p_mtime);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v13.reserved);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
