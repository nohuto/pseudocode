/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803940E8
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180394C10 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180017EA0 (CreateBitmapFromIcon.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804E9D3C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, __int64 *a2, __int64 a3, int a4, _QWORD *a5)
{
  int v8; // ebp
  char *v9; // rdi
  PCWSTR *v10; // rbx
  const WCHAR *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  HBITMAP *v23; // rbx
  LPWSTR v24; // rcx
  void *v26; // [rsp+30h] [rbp-58h] BYREF
  HBITMAP *v27; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  v27 = a1;
  *a5 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v26);
  if ( v8 >= 0 )
  {
    v9 = (char *)v26;
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 72))(a2, (char *)v26 + 72);
    (*(void (__fastcall **)(__int64 *, char *))(*a2 + 48))(a2, v9 + 56);
    (*(void (__fastcall **)(__int64 *, __int64, char *))(*a2 + 40))(a2, a3, v9 + 48);
    v10 = (PCWSTR *)(v9 + 40);
    if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(*a2 + 24))(a2, a3, v9 + 40) >= 0 )
    {
      *(_DWORD *)v9 = -1441927155;
      if ( StrChrW(*v10, 0x26u) )
      {
        v11 = *v10;
      }
      else
      {
        v11 = (const WCHAR *)(v9 + 32);
        *((_WORD *)v9 + 16) = 38;
      }
      *((_QWORD *)v9 + 1) = v11;
      *((_DWORD *)v9 + 1) = lstrlenW(v11);
    }
    if ( a4 == 1 )
      goto LABEL_11;
    v12 = *((_QWORD *)v9 + 7) - UICID_DefaultVerb;
    if ( !v12 )
      v12 = *((_QWORD *)v9 + 8) - *((_QWORD *)&UICID_DefaultVerb + 1);
    if ( !v12 )
    {
LABEL_11:
      v13 = *a2;
      pszIconFile = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPWSTR *))(v13 + 32))(a2, a3, &pszIconFile);
      v15 = *((_DWORD *)v9 + 18) & 0x10;
      if ( v14 )
      {
        if ( v15 )
        {
          v23 = v27;
          if ( v27[16] || (int)LoadShield(v27 + 16) >= 0 )
            *((_QWORD *)v9 + 3) = v23[16];
        }
      }
      else
      {
        v16 = v15 != 0 ? 0xFFFFFE00 : 0;
        v17 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v17, v16 + 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v26) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v19, v18) + 56);
          HIDWORD(v26) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v26, v21) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v22, (const struct tagSIZE *)&v26, (_QWORD *)v9 + 3);
        }
      }
      v24 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v24);
    }
    *((_QWORD *)v9 + 2) = a2;
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
