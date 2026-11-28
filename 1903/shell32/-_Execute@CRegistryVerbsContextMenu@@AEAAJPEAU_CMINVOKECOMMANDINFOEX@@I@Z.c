/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800916F4
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800915D0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x180065550 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180065A0C (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x1800917FC (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int a3)
{
  char ShouldConsiderCurrentFolderAsSelection; // al
  bool IsStateRepoCommand; // al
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
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(this, a3);
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v16, ShouldConsiderCurrentFolderAsSelection);
  IsStateRepoCommand = CRegistryVerbArray::IsStateRepoCommand((CRegistryVerbsContextMenu *)((char *)this + 128), a3);
  punk = 0LL;
  v8 = (struct _DSA *)*((_QWORD *)this + 16);
  if ( IsStateRepoCommand )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v14 = (**v13)(v13, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x176,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v14,
        (int)punk);
      goto LABEL_7;
    }
    if ( !*((_QWORD *)this + 9) )
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    v11 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            v16,
            0LL);
    if ( !*((_QWORD *)this + 9) )
LABEL_6:
      IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v10 = (**v9)(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v10,
        (int)punk);
      goto LABEL_7;
    }
    if ( !*((_QWORD *)this + 9) )
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    v11 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
            punk,
            a2,
            v16);
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  return v11;
}
