/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18006BF24
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18006BBFC (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800718CC (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180074020 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this)
{
  IUnknown *v2; // rcx
  HRESULT v3; // eax
  void *v4; // rcx
  bool v5; // si
  _DWORD *v6; // rbx
  IUnknown *v7; // rcx
  void (*Release)(void); // rax
  int *v9; // rbx
  void (*v10)(void); // rax
  IUnknown *v11; // rcx
  int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v15; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v14[0] = 1;
  v2 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(v2, &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  v4 = ppvOut;
  if ( v3 >= 0 && ppvOut )
  {
    v12 = (*(__int64 (__fastcall **)(void *, GUID *, unsigned int *))(*(_QWORD *)ppvOut + 200LL))(
            ppvOut,
            &CLSID_CommandFolder,
            v14);
    v13 = v14[0];
    if ( v12 < 0 )
      v13 = 0;
    v14[0] = v13;
    v4 = ppvOut;
  }
  v5 = v14[0] != 0;
  if ( v4 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = (_DWORD *)((char *)this + 248);
  if ( v5 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 26);
    *v6 = 0;
    if ( IUnknown_QueryService(
           v7,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&propBag) >= 0 )
    {
      PSPropertyBag_ReadBOOL(propBag, L"RibbonVisible", (BOOL *)this + 62);
      Release = (void (*)(void))propBag->lpVtbl->Release;
      if ( (char *)Release == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)propBag);
      else
        Release();
    }
    v9 = (int *)((char *)this + 248);
    if ( !*((_DWORD *)this + 62) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 26),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", (BOOL *)this + 62);
        v10 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
        if ( (char *)v10 == (char *)CCallbackPropertyBag::Release )
          CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
        else
          v10();
      }
      if ( !*v9 )
      {
        v11 = (IUnknown *)*((_QWORD *)this + 26);
        v14[0] = 0;
        v15 = EP_Commands;
        IUnknown_GetExplorerPaneState(v11, &v15, v14);
        *v9 = v14[0] & 2;
      }
    }
  }
  else
  {
    *v6 = 1;
  }
}
