/*
 * XREFs of ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180010764
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180010320 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180011810 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18038C61C (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18001034C (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateViewButtons(CStatusBarModuleInner *this)
{
  char v2; // bl
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CStatusBarModuleInner *v5; // rcx
  char v6; // bl
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CStatusBarModuleInner *v9; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+24h] [rbp-24h] BYREF
  void *v12; // [rsp+28h] [rbp-20h] BYREF

  v12 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v12) >= 0
    && (*(int (__fastcall **)(void *, int *, int *))(*(_QWORD *)v12 + 288LL))(v12, &v10, &v11) >= 0 )
  {
    v2 = 0;
    *((_BYTE *)this + 321) = 1;
    if ( v10 == 4 )
      v2 = 8;
    v3 = StrToID(L"ViewMode_Details");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    CStatusBarModuleInner::_UpdateRadioButton(v5, Descendent, v2);
    v6 = 0;
    if ( ((v10 - 1) & 0xFFFFFFFB) == 0 && v11 == 96 )
      v6 = 8;
    v7 = StrToID(L"ViewMode_LargeIcons");
    v8 = DirectUI::Element::FindDescendent(this, v7);
    CStatusBarModuleInner::_UpdateRadioButton(v9, v8, v6);
    *((_BYTE *)this + 321) = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
}
