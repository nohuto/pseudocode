/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18003E144
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18003D090 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18003E06C (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003E548 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_Execute(HDSA *this, struct _CMINVOKECOMMANDINFOEX *a2, int a3)
{
  bool ShouldConsiderCurrentFolderAsSelection; // al
  _QWORD *ItemPtr; // rax
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, IUnknown **); // rbx
  int v14; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v16 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                             (CRegistryVerbsContextMenu *)this,
                                             a3);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v16,
    ShouldConsiderCurrentFolderAsSelection);
  ItemPtr = g_pfn_DSA_GetItemPtr(this[16], a3);
  punk = 0LL;
  v8 = this[16];
  if ( ItemPtr[1] )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    v10 = (**v9)(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v10,
        (int)punk);
      goto LABEL_7;
    }
    if ( !this[9] )
      IUnknown_SetSite(punk, (IUnknown *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)));
    v11 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
            punk,
            a2,
            v16);
    if ( !this[9] )
      goto LABEL_6;
  }
  else
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
    v14 = (**v13)(v13, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v14,
        (int)punk);
      goto LABEL_7;
    }
    if ( !this[9] )
      IUnknown_SetSite(punk, (IUnknown *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)));
    v11 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            v16,
            0LL);
    if ( !this[9] )
LABEL_6:
      IUnknown_SetSite(punk, 0LL);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&punk);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return v11;
}
