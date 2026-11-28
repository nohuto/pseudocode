/*
 * XREFs of ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800915D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800916F4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180091824 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 *     ICI2ICIX @ 0x1800918D8 (ICI2ICIX.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x180091AE4 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180091E5C (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180207C30 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     IsImmersiveUICaller @ 0x180242AE0 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x180242BA0 (SHExecuteErrorMessageBox.c)
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1802CC73C (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::InvokeCommand(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  char v4; // bl
  int v5; // edi
  int v6; // eax
  CRegistryVerbsContextMenu *v7; // rcx
  struct IDataObject *v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v12; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[264]; // [rsp+B0h] [rbp-50h] BYREF

  v12.cbSize = 104;
  memset_0(&v12.fMask, 0, 0x64uLL);
  v4 = 0;
  v5 = ICI2ICIX(a2, &v12, &hMem);
  if ( v5 >= 0 )
  {
    *((_QWORD *)this + 22) = a2->hwnd;
    *((_DWORD *)this + 42) = a2->fMask;
    v6 = CRegistryVerbsContextMenu::_MapVerbForInvoke((CRegistryVerbsContextMenu *)((char *)this - 8), &v12, &v10);
    v7 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    if ( v6 < 0 )
    {
      v5 = CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(v7, &v12);
    }
    else
    {
      v5 = CRegistryVerbsContextMenu::_Execute(v7, &v12, v10);
      if ( v5 < 0 )
      {
        if ( v5 != -2147023673 && v5 != -2144927744 && (a2->fMask & 0x400) == 0 )
        {
          v9 = (struct IDataObject *)*((_QWORD *)this + 10);
          if ( v9 )
            DataObj_GetPath(v9, v13, 0x104u);
          else
            v13[0] = 0;
          if ( *((_BYTE *)this + 200)
            || !(unsigned __int8)IsImmersiveUICaller((IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != (CRegistryVerbsContextMenu *)8))) )
          {
            v4 = 1;
          }
          LOBYTE(v9) = v4;
          SHExecuteErrorMessageBox(v9, a2->hwnd, (unsigned int)v5, 0LL, v13);
        }
      }
      else if ( (a2->fMask & 0x4000000) != 0
             && !CRegistryVerbsContextMenu::_IsValuePresent(
                   (CRegistryVerbsContextMenu *)((char *)this - 8),
                   v10,
                   L"ProgrammaticAccessOnly") )
      {
        CRegistryVerbsContextMenu::_AddToRecentDocs((CRegistryVerbsContextMenu *)((char *)this - 8), v10);
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
