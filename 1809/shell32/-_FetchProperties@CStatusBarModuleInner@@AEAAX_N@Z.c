/*
 * XREFs of ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180005400
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000488C (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180004A60 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803FA2D0 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180005520 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180005A48 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180005B00 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_FetchProperties(CStatusBarModuleInner *this, bool a2)
{
  IUnknown *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  CStatusBarModuleInner *v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItemArray *v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      v9 = 0LL;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(v5, (struct IFolderView *)ppvOut, &v9, &v7) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 33, (struct IUnknown *)v9);
        *((_DWORD *)this + 68) = v7;
        v6 = (CStatusBarModuleInner *)*((_QWORD *)this + 35);
        if ( v6 )
        {
          *((_QWORD *)this + 35) = 0LL;
          (*(void (__fastcall **)(CStatusBarModuleInner *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v6,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 35,
          (unsigned int *)this + 72);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem(this, a2);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
}
