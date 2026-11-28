/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18003DA88
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18026D5F8 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18003D2F8 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003D908 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18003E06C (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003E548 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(
        struct _DSA **this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  BOOL v5; // ebx
  bool ShouldConsiderCurrentFolderAsSelection; // al
  struct _DSA *v10; // rcx
  _QWORD **ItemPtr; // rax
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  const unsigned __int16 *Verb; // rax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IShellItemArray *v18; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v18 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v18,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v5 = (int)StringCchCopyW(a4, 0x50uLL, Verb) >= 0;
    }
    else
    {
      v10 = this[16];
      pv = 0LL;
      ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(v10, a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              v18,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && *(_WORD *)pv )
      {
        v14 = StringCchCopyW(a4, 0x50uLL, (const unsigned __int16 *)pv);
        v13 = pv;
        v5 = v14 >= 0;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  }
  return v5;
}
