/*
 * XREFs of ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x180334498
 * Callers:
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180332C00 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180332F00 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1803340DC (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803341E0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x1803343B0 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderShortcut::_LoadShortcut(WCHAR *this)
{
  int TargetPath; // ebx
  WCHAR psz1[264]; // [rsp+20h] [rbp-228h] BYREF

  TargetPath = 0;
  if ( !*((_QWORD *)this + 22) )
  {
    TargetPath = CFolderShortcut::_GetTargetPath((CFolderShortcut *)this, psz1);
    if ( TargetPath >= 0 && !StrCmpIW(psz1, this + 118) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 16LL))(*((_QWORD *)this + 22));
      *((_QWORD *)this + 22) = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)TargetPath;
}
