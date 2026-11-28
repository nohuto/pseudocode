/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1802FC088
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1802FBD94 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x180077638 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180077848 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800779E8 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180078924 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18009D638 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(HDSA *this, unsigned int a2, unsigned int a3, char *a4)
{
  BOOL v8; // ebx
  char ShouldConsiderCurrentFolderAsSelection; // al
  char *Verb; // rax
  _QWORD **ItemPtr; // rax
  int v12; // eax
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v16 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v16,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v8 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
    }
    else
    {
      pv = 0LL;
      ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(this[16], a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              v16,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && *(_WORD *)pv )
      {
        v8 = (int)StringCchCopyW(a4, 80LL, (char *)pv) >= 0;
        v13 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  }
  return v8;
}
