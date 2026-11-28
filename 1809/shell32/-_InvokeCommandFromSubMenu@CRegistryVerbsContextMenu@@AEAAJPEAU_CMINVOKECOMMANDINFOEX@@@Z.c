/*
 * XREFs of ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1802C64C8
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B2AC0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1802C5BE8 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_InvokeCommandFromSubMenu(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // esi
  int i; // ebx
  _DWORD *v6; // rax
  int v7; // r8d
  _QWORD *ItemPtr; // rax
  __int64 v9; // r14
  LPCSTR lpVerb; // rdi
  unsigned int v11; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 16);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    CRegistryVerbsContextMenu::_EnsureSubMenuHandler(this, i);
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i);
    v9 = ItemPtr[22];
    if ( v9 )
    {
      lpVerb = a2->lpVerb;
      if ( (unsigned __int64)lpVerb >= 0x10000 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v9 + 32LL))(
               ItemPtr[22],
               a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        v11 = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i) + 42);
        if ( (unsigned int)lpVerb >= v11 && (unsigned int)lpVerb < v11 + 16 )
        {
          a2->lpVerb = (LPCSTR)(unsigned __int16)((_WORD)lpVerb - v11);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, struct _CMINVOKECOMMANDINFOEX *))(*(_QWORD *)v9 + 32LL))(
                                 v9,
                                 a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
