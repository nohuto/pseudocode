/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1803C6288
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1803C6E08 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x18001A84C (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v8; // ebp
  char *v9; // rbx
  PCWSTR *v10; // rsi
  const WCHAR *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // esi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int CachedImageIndexW; // esi
  __int64 v19; // rdx
  __int64 v20; // r8
  HBITMAP *v21; // rsi
  LPWSTR v22; // rcx
  void *v24; // [rsp+30h] [rbp-58h] BYREF
  HBITMAP *v25; // [rsp+38h] [rbp-50h]
  LPWSTR pszIconFile; // [rsp+40h] [rbp-48h] BYREF

  v25 = a1;
  *a5 = 0LL;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, &v24);
  if ( v8 >= 0 )
  {
    v9 = (char *)v24;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 72LL))(a2, (char *)v24 + 72);
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 48LL))(a2, v9 + 56);
    (*(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 40LL))(a2, a3, v9 + 48);
    v10 = (PCWSTR *)(v9 + 40);
    if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a2 + 24LL))(a2, a3, v9 + 40) >= 0 )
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
      pszIconFile = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, LPWSTR *))(*(_QWORD *)a2 + 32LL))(a2, a3, &pszIconFile);
      v14 = *((_DWORD *)v9 + 18) & 0x10;
      if ( v13 )
      {
        if ( v14 )
        {
          v21 = v25;
          if ( v25[16] || (int)LoadShield(v25 + 16) >= 0 )
            *((_QWORD *)v9 + 3) = v21[16];
        }
      }
      else
      {
        v15 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v15, v14 != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          LODWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v17, v16) + 56);
          HIDWORD(v24) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v24, v19) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v20, (const struct tagSIZE *)&v24, (_QWORD *)v9 + 3);
        }
      }
      v22 = pszIconFile;
      pszIconFile = 0LL;
      CoTaskMemFree(v22);
    }
    *((_QWORD *)v9 + 2) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *a5 = v9;
  }
  return (unsigned int)v8;
}
