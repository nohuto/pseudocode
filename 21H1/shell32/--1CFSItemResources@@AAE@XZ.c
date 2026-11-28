/*
 * XREFs of ??1CFSItemResources@@AAE@XZ @ 0x69C11BE2
 * Callers:
 *     ?Release@CFSItemResources@@UAGKXZ @ 0x69C15490 (-Release@CFSItemResources@@UAGKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z @ 0x69C1323B (-DeleteFileOrFolderAndCloseHandle@@YGXPAPAXPBGK@Z.c)
 */

void __thiscall CFSItemResources::~CFSItemResources(CFSItemResources *this)
{
  const FILETIME *v2; // edi
  char *v3; // ecx
  const FILETIME *v4; // edx
  HANDLE *v5; // edi
  HANDLE v6; // ecx
  void *v7; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-30h]
  unsigned int v9; // [esp+4h] [ebp-2Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  *(_DWORD *)this = &CFSItemResources::`vftable'{for `IShellItemResources'};
  *((_DWORD *)this + 1) = &CFSItemResources::`vftable'{for `ILocalizableItemParent'};
  *((_DWORD *)this + 2) = &CFSItemResources::`vftable'{for `IPrivateFileSystemResources'};
  if ( !*((_DWORD *)this + 23) )
  {
    v2 = *((_DWORD *)this + 20) != 0 ? (const FILETIME *)((unsigned int)this + 56) : 0;
    v3 = *((_DWORD *)this + 21) != 0 ? (char *)((unsigned int)this + 64) : 0;
    v4 = *((_DWORD *)this + 22) != 0 ? (const FILETIME *)((unsigned int)this + 72) : 0;
    if ( v2 || v3 || v4 )
      SetFileTime(*((HANDLE *)this + 5), v2, v4, *((_DWORD *)this + 21) != 0 ? (const FILETIME *)this + 8 : 0);
  }
  v5 = (HANDLE *)((char *)this + 20);
  CancelIoEx(*((HANDLE *)this + 5), 0);
  if ( *((_DWORD *)this + 23) )
  {
    IoStatusBlock.Information = 0LL;
    NtSetInformationFile(*v5, &IoStatusBlock, &IoStatusBlock.Information, 8u, FileEndOfFileInformation);
    DeleteFileOrFolderAndCloseHandle(*((void ***)this + 8), v8, v9);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 25);
  if ( *((_DWORD *)this + 24) )
  {
    *((_DWORD *)&IoStatusBlock.0 + 1) = *((_DWORD *)this + 24);
    HIDWORD(IoStatusBlock.Information) = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(
      (_DWORD *)&IoStatusBlock.Information + 1,
      (_DWORD *)&IoStatusBlock.0 + 1);
  }
  v11 = 0;
  v6 = *v5;
  *v5 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v6) )
    CloseHandle(v7);
}
