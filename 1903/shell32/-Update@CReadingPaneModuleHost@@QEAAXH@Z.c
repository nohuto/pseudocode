/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18000E804
 * Callers:
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800057D0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000DED0 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000E7D0 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18001D080 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE180 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE1C0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800D8090 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1803EE7B4 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803EEB78 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  IUnknown *v4; // rcx
  BOOL v5; // edi
  HWND v6; // rax
  IUnknown *v7; // rcx
  HRESULT v8; // eax
  BOOL v9; // ecx
  __int64 v10; // rcx
  _DWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  CReadingPaneModuleHost *v12; // [rsp+38h] [rbp-48h]
  void *v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  BOOL v15; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  BOOL value; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  void *v19; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 40) && !(unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 84) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 43);
    *((_DWORD *)this + 84) = 1;
    ppvOut = 0LL;
    v5 = 0;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
      goto LABEL_17;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v6, 0);
    }
    v7 = (IUnknown *)*((_QWORD *)this + 43);
    v19 = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v19) >= 0 )
    {
      v18 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL))(
             v19,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v18) >= 0 )
      {
        v10 = *((_QWORD *)this + 45);
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 45, 0LL);
        }
        IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 43), (unsigned int *)&v15);
        v11[0] = v15;
        v13 = ppvOut;
        v14 = v18;
        v11[1] = a2;
        v12 = this;
        v5 = CReadingPaneModuleHost::_QueueUpdateWorkItem(this, (const struct READINGPANEHOST_UPDATE_PARAMS *)v11) >= 0;
      }
      else
      {
        v8 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v15);
        v9 = v15;
        if ( v8 < 0 )
          v9 = 0;
        if ( v9 )
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
    if ( !v5 )
LABEL_17:
      *((_DWORD *)this + 84) = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
}
