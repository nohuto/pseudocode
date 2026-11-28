/*
 * XREFs of ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18047C118
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047BC60 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall _FileDescToWin32FileData(const struct _FILEDESCRIPTORW *a1, struct _WIN32_FIND_DATAW *a2)
{
  DWORD dwFlags; // eax
  DWORD nFileSizeLow; // eax

  memset_0(a2, 0, sizeof(struct _WIN32_FIND_DATAW));
  dwFlags = a1->dwFlags;
  if ( (a1->dwFlags & 4) != 0 )
  {
    a2->dwFileAttributes = a1->dwFileAttributes;
    dwFlags = a1->dwFlags;
  }
  if ( (dwFlags & 8) != 0 )
  {
    a2->ftCreationTime = a1->ftCreationTime;
    dwFlags = a1->dwFlags;
  }
  if ( (dwFlags & 0x10) != 0 )
  {
    a2->ftLastAccessTime = a1->ftLastAccessTime;
    dwFlags = a1->dwFlags;
  }
  if ( (dwFlags & 0x20) != 0 )
  {
    a2->ftLastWriteTime = a1->ftLastWriteTime;
    dwFlags = a1->dwFlags;
  }
  if ( (dwFlags & 0x40) != 0 )
  {
    a2->nFileSizeHigh = a1->nFileSizeHigh;
    nFileSizeLow = a1->nFileSizeLow;
  }
  else
  {
    nFileSizeLow = -1;
    a2->nFileSizeHigh = -1;
  }
  a2->nFileSizeLow = nFileSizeLow;
  return StringCchCopyW((char *)a2->cFileName, 260LL, (char *)a1->cFileName);
}
