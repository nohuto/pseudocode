/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x180033A00
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802C609C (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003461C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180034A18 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003528C (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800B2D14 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800B2DD4 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        struct _DSA **this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  BOOL v5; // edi
  bool ShouldConsiderCurrentFolderAsSelection; // al
  struct _DSA *v10; // rcx
  _QWORD **ItemPtr; // rax
  int v12; // eax
  void *v13; // r8
  __int64 v14; // rcx
  signed __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rax
  const unsigned __int16 *Verb; // rax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IShellItemArray *v21; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v21 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v21,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = CRegistryVerbsContextMenu::_GetVerb((CRegistryVerbsContextMenu *)this, a2);
      v5 = (int)StringCchCopyW(a4, 0x50uLL, Verb) >= 0;
    }
    else
    {
      v10 = this[16];
      pv = 0LL;
      ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v10, a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              v21,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && *(_WORD *)pv )
      {
        v14 = 80LL;
        v15 = (_BYTE *)pv - (_BYTE *)a4;
        do
        {
          if ( v14 == -2147483566 )
            break;
          v16 = *(unsigned __int16 *)((char *)a4 + v15);
          if ( !v16 )
            break;
          *a4++ = v16;
          --v14;
        }
        while ( v14 );
        v17 = a4 - 1;
        if ( v14 )
        {
          v17 = a4;
          v5 = 1;
        }
        *v17 = 0;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    if ( v21 )
      ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
  }
  return v5;
}
