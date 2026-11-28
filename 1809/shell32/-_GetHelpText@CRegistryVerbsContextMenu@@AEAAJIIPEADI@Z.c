/*
 * XREFs of ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802C609C
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800348A0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ShellConstructMessageStringW @ 0x180021700 (ShellConstructMessageStringW.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x180033A00 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003528C (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800B2D14 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHelpText(
        struct _DSA **this,
        unsigned int a2,
        char a3,
        char *a4,
        int cchBuf)
{
  char ShouldConsiderCurrentFolderAsSelection; // al
  struct _DSA *v10; // rcx
  _QWORD **ItemPtr; // rax
  unsigned int v12; // ebx
  char *v13; // rax
  char *v14; // rdi
  WCHAR *v15; // rcx
  PCWSTR pwszSrc; // [rsp+30h] [rbp-91h] BYREF
  struct IShellItemArray *v18; // [rsp+38h] [rbp-89h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-81h] BYREF

  v18 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                             (CRegistryVerbsContextMenu *)this,
                                             a2);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v18,
    ShouldConsiderCurrentFolderAsSelection);
  v10 = this[16];
  pwszSrc = 0LL;
  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v10, a2);
  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, PCWSTR *))(*ItemPtr[18] + 40LL))(
         ItemPtr[18],
         v18,
         &pwszSrc) < 0 )
  {
    v12 = -2147024882;
    if ( CRegistryVerbsContextMenu::_GetMenuString(this, a2, 0x100u, pszMenu) )
    {
      SHStripMneumonicW(pszMenu);
      v13 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 4121LL, pszMenu);
      v14 = v13;
      if ( v13 )
      {
        if ( (a3 & 4) != 0 )
          v12 = StringCchCopyW(a4, (unsigned int)cchBuf, v13);
        else
          v12 = SHUnicodeToAnsi((PCWSTR)v13, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v14);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v12 = StringCchCopyW(a4, (unsigned int)cchBuf, (char *)pwszSrc);
  }
  else
  {
    v12 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  v15 = (WCHAR *)pwszSrc;
  pwszSrc = 0LL;
  CoTaskMemFree(v15);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
  return v12;
}
