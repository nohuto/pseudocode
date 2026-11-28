/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000EC78
 * Callers:
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800057D0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000DED0 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18000E7D0 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE180 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803EE1C0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18000ED70 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180017DF0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800D1E10 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800D8090 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803EE8A0 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 */

__int64 __fastcall CReadingPaneModuleInner::_Update(CReadingPaneModuleInner *this)
{
  unsigned int updated; // esi
  IUnknown *v3; // rcx
  int v4; // edi
  __int64 v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  CReadingPaneModuleInner *v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  unsigned int v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  updated = 0;
  if ( *((_QWORD *)this + 33) && *((_QWORD *)this + 36) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    v4 = 1;
    if ( IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_6;
    v11 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v11) >= 0 )
    {
      v4 = 0;
      v6 = *((_QWORD *)this + 35);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 280);
      }
      IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 27), &v10);
      v7 = v10;
      v9 = v11;
      v8 = this;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v7);
      *((_DWORD *)this + 74) = IsReadingPaneVisible(*((struct IUnknown **)this + 27));
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
    if ( v4 )
    {
LABEL_6:
      *((_DWORD *)this + 74) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets(this, 0LL, 0LL, 0LL);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return updated;
}
