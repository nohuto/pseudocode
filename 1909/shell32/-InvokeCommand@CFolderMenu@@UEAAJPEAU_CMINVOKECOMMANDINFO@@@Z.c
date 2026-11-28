/*
 * XREFs of ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803916D0
 * Callers:
 *     <none>
 * Callees:
 *     ICI2ICIX @ 0x180072308 (ICI2ICIX.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x180391340 (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1803913CC (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180392A48 (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CFolderMenu::InvokeCommand(HMENU *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const struct FOLDERMENUITEMDATA *ItemByVerbName; // rax
  const struct FOLDERMENUITEMDATA *v5; // rdi
  int Selection; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-59h] BYREF
  struct IShellItemArray *v9; // [rsp+28h] [rbp-51h] BYREF
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  PCSTR v11[14]; // [rsp+40h] [rbp-39h] BYREF

  if ( a2->lpVerb >= (LPCSTR)0x10000 )
    ItemByVerbName = CFolderMenu::FindItemByVerbName((CFolderMenu *)(this - 2), this[9], a2);
  else
    ItemByVerbName = CFolderMenu::FindItemByCommandId(
                       (CFolderMenu *)this,
                       this[9],
                       *((_DWORD *)this + 24) + LODWORD(a2->lpVerb));
  v5 = ItemByVerbName;
  if ( ItemByVerbName )
  {
    v9 = 0LL;
    Selection = CFolderMenu::_GetSelection((CFolderMenu *)(this - 2), &v9);
    if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
    {
      IUnknown_SetSite(*((IUnknown **)v5 + 2), (IUnknown *)*(this - 1));
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v5 + 2))(
             *((_QWORD *)v5 + 2),
             &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v10) < 0 )
      {
        Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v5 + 2) + 64LL))(
                      *((_QWORD *)v5 + 2),
                      v9,
                      0LL);
      }
      else
      {
        LODWORD(v11[0]) = 104;
        memset_0((char *)v11 + 4, 0, 0x64uLL);
        Selection = ICI2ICIX(a2, v11, &hMem);
        if ( Selection >= 0 )
        {
          Selection = (*(__int64 (__fastcall **)(__int64, PCSTR *, struct IShellItemArray *))(*(_QWORD *)v10 + 48LL))(
                        v10,
                        v11,
                        v9);
          if ( Selection == -2147467263 )
            Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v5 + 2)
                                                                                            + 64LL))(
                          *((_QWORD *)v5 + 2),
                          v9,
                          0LL);
          LocalFree(hMem);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      IUnknown_SetSite(*((IUnknown **)v5 + 2), 0LL);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v9);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Selection;
}
