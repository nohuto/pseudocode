/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18035BC2C
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18035BDCC (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     SHGetCompressedFileSizeW @ 0x18020998C (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024F1D0 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x18024FBB4 (PathGetClusterSize.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x18035B9D8 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_PathAppendNoStomp@@YAHPEAGPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18035BB60 (-_PathAppendNoStomp@@YAHPEAGPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18035BDCC (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // ebx
  LPWSTR *v5; // r14
  unsigned __int16 **v6; // r14
  __int64 QuadPart; // rbp
  char v8; // r15
  union _ULARGE_INTEGER v9; // rbx
  unsigned __int64 v10; // rbp
  union _ULARGE_INTEGER v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  if ( (a2->dwFileAttributes & 0x10) == 0 )
  {
    ++*((_DWORD *)this + 6);
    v6 = (unsigned __int16 **)((char *)this + 56);
    v12.LowPart = a2->nFileSizeLow;
    QuadPart = 0LL;
    v8 = 1;
    v12.HighPart = a2->nFileSizeHigh;
    v9 = v12;
    *((_QWORD *)this + 5) += v12.QuadPart;
    if ( !_PathAppendNoStomp(*((char **)this + 7), (__int64)a2->cFileName, (void **)this + 7) )
      goto LABEL_19;
    if ( !GetFileAllStreamAllocationSize(*v6, *((_DWORD *)this + 8), &v12) )
    {
      if ( (a2->dwFileAttributes & 0xA00) == 0 )
        goto LABEL_18;
      v12.LowPart = SHGetCompressedFileSizeW(*v6, &v12.HighPart);
    }
    QuadPart = v12.QuadPart;
    v8 = 0;
LABEL_18:
    PathRemoveFileSpecW(*v6);
    if ( !v8 )
    {
LABEL_20:
      *((_QWORD *)this + 6) += QuadPart;
      return (unsigned int)CShellTreeWalker::_CallCallBacks(this, 1, a2, QuadPart);
    }
LABEL_19:
    v10 = *((unsigned int *)this + 8) + v9.QuadPart - 1;
    QuadPart = v10 - v10 % *((unsigned int *)this + 8);
    goto LABEL_20;
  }
  ++*((_DWORD *)this + 5);
  if ( (a2->dwFileAttributes & 0x400) == 0
    || (*((_BYTE *)this + 12) & 0x20) != 0
    || RtlIsNonEmptyDirectoryReparsePointAllowed(a2->dwReserved0) )
  {
    v5 = (LPWSTR *)((char *)this + 56);
    if ( _PathAppendNoStomp(*((char **)this + 7), (__int64)a2->cFileName, (void **)this + 7) )
    {
      ++*((_DWORD *)this + 7);
      v4 = CShellTreeWalker::_CallCallBacks(this, 2, a2, 0LL);
      if ( v4 )
      {
        if ( v4 == 1 )
          v4 = 0;
      }
      else if ( *((_DWORD *)this + 5) <= *((_DWORD *)this + 4) )
      {
        v4 = CShellTreeWalker::_WalkCurrentFolder(this);
      }
      CShellTreeWalker::_CallCallBacks(this, 3, 0LL, 0LL);
      PathRemoveFileSpecW(*v5);
      *((_DWORD *)this + 8) = PathGetClusterSize(*v5);
    }
  }
  --*((_DWORD *)this + 5);
  return v4;
}
