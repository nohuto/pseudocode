/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800ACA1C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800ACB80 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802CBA70 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800722C0 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800AD64C (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800AD9C8 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800AE7D0 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800AEB38 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        struct _DSA **this,
        unsigned int a2,
        unsigned int a3,
        char *a4)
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
  char *Verb; // rax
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
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v5 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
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
        v15 = (_BYTE *)pv - a4;
        do
        {
          if ( v14 == -2147483566 )
            break;
          v16 = *(_WORD *)&a4[v15];
          if ( !v16 )
            break;
          *(_WORD *)a4 = v16;
          a4 += 2;
          --v14;
        }
        while ( v14 );
        v17 = (unsigned __int16 *)(a4 - 2);
        if ( v14 )
        {
          v17 = (unsigned __int16 *)a4;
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
