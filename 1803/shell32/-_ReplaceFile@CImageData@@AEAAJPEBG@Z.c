/*
 * XREFs of ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180244BD0
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180243FE0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18001A350 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::_ReplaceFile(CImageData *this, const unsigned __int16 *a2)
{
  CDecodeStream *v2; // rbx
  const WCHAR *v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 *v8; // rdi
  __int64 v9; // rcx
  HANDLE FileW; // rdi
  LONG v11; // eax
  FILETIME *p_mtime; // r9
  unsigned __int64 v13; // rdx
  struct tagSTATSTG v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE FileInformation[20]; // [rsp+A0h] [rbp-60h] BYREF
  FILETIME FileTime1; // [rsp+B4h] [rbp-4Ch] BYREF

  v2 = (CDecodeStream *)*((_QWORD *)this + 9);
  v5 = (const WCHAR *)((char *)v2 + 40);
  memset_0(&v15, 0, sizeof(v15));
  CDecodeStream::Stat(v2, &v15, 1u);
  v6 = *((_QWORD *)this + 9);
  v7 = 0;
  if ( v6 )
  {
    if ( *(_WORD *)(v6 + 40) )
    {
      v8 = (__int64 *)(v6 + 8);
      v9 = *(_QWORD *)(v6 + 8);
      if ( v9 )
      {
        if ( *(_DWORD *)(v6 + 560)
          && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 0LL, 1LL, v6 + 32) >= 0 )
        {
          SafeRelease<IUpdatableItemSet>(v8);
        }
      }
    }
  }
  memset_0(FileInformation, 0, 0x250uLL);
  GetFileAttributesExW(v5, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(v5, a2, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v11 = CompareFileTime(&FileTime1, &v15.mtime);
      p_mtime = &v15.mtime;
      if ( v11 >= 0 )
        p_mtime = &FileTime1;
      v13 = ((unsigned __int64)p_mtime->dwHighDateTime << 32) + 20000000 + p_mtime->dwLowDateTime;
      p_mtime->dwLowDateTime += 20000000;
      p_mtime->dwHighDateTime = HIDWORD(v13);
      SetFileTime(FileW, 0LL, 0LL, p_mtime);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v15.reserved);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
