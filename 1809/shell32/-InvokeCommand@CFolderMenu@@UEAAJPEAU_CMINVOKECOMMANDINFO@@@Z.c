/*
 * XREFs of ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180393820
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ICI2ICIX @ 0x1800B2E1C (ICI2ICIX.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z @ 0x18039348C (-FindItemByCommandId@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@I@Z.c)
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x180393518 (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 *     ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180394B90 (-_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CFolderMenu::InvokeCommand(CFolderMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CFolderMenu *lpVerb; // rcx
  HMENU v5; // rdx
  const struct FOLDERMENUITEMDATA *ItemByVerbName; // rax
  const struct FOLDERMENUITEMDATA *v7; // rdi
  int Selection; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-59h] BYREF
  struct IShellItemArray *v11; // [rsp+28h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  PCSTR v13[14]; // [rsp+40h] [rbp-39h] BYREF

  lpVerb = (CFolderMenu *)a2->lpVerb;
  v5 = (HMENU)*((_QWORD *)this + 9);
  if ( (unsigned __int64)lpVerb >= 0x10000 )
    ItemByVerbName = CFolderMenu::FindItemByVerbName((CFolderMenu *)((char *)this - 16), v5, a2);
  else
    ItemByVerbName = CFolderMenu::FindItemByCommandId(lpVerb, v5, (int)lpVerb + *((_DWORD *)this + 24));
  v7 = ItemByVerbName;
  if ( ItemByVerbName )
  {
    v11 = 0LL;
    Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 16), &v11);
    if ( (int)(Selection + 0x80000000) < 0 || Selection == -2147023728 )
    {
      IUnknown_SetSite(*((IUnknown **)v7 + 2), *((IUnknown **)this - 1));
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))v7 + 2))(
             *((_QWORD *)v7 + 2),
             &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
             &v12) < 0 )
      {
        Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v7 + 2) + 64LL))(
                      *((_QWORD *)v7 + 2),
                      v11,
                      0LL);
      }
      else
      {
        LODWORD(v13[0]) = 104;
        memset_0((char *)v13 + 4, 0, 0x64uLL);
        Selection = ICI2ICIX(a2, v13, &hMem);
        if ( Selection >= 0 )
        {
          Selection = (*(__int64 (__fastcall **)(__int64, PCSTR *, struct IShellItemArray *))(*(_QWORD *)v12 + 48LL))(
                        v12,
                        v13,
                        v11);
          if ( Selection == -2147467263 )
            Selection = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD))(**((_QWORD **)v7 + 2)
                                                                                            + 64LL))(
                          *((_QWORD *)v7 + 2),
                          v11,
                          0LL);
          LocalFree(hMem);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      IUnknown_SetSite(*((IUnknown **)v7 + 2), 0LL);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v11);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Selection;
}
