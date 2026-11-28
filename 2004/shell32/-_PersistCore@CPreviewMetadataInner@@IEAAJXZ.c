/*
 * XREFs of ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18040D71C
 * Callers:
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18040D6D8 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18040DD50 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800CD8A0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x18021AC3C (SHFileOperationEx.c)
 */

__int64 __fastcall CPreviewMetadataInner::_PersistCore(CPreviewMetadataInner *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // r15d
  IUnknown *v7; // rcx
  HWND v8; // r12
  __int64 v9; // rsi
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  HWND hWnd[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &PreviewPane_CommitChange_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hWnd);
  v4 = 0;
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
  {
    v6 = 0;
    if ( *((_QWORD *)this + 36) )
    {
      v6 = 1;
      DUI_GetElementRootHWND(this, hWnd);
      v7 = (IUnknown *)*((_QWORD *)this + 27);
      ppvOut = 0LL;
      IUnknown_QueryService(v7, (const GUID *const)&SID_STopWindow, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut);
      if ( ppvOut )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      v8 = hWnd[0];
      EnableWindow(hWnd[0], 0);
      v9 = *((_QWORD *)this + 36);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v4 = SHFileOperationEx(6u, v9, *((const struct _GUID **)this + 30), 0LL, 0x40u, v8, 0LL);
      if ( v4 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v13) >= 0
        && v13 > 0x64
        && IUnknown_QueryService(
             *((IUnknown **)this + 27),
             &IID_IFolderView,
             &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             (void **)hWnd) >= 0 )
      {
        if ( SHGetIDListFromObject((IUnknown *)hWnd[0], &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      EnableWindow(v8, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else if ( *((_QWORD *)this + 37) )
    {
      v4 = PSApplyPropertiesToPropertyStore();
    }
    SafeRelease<IShellItemArray>((__int64 *)this + 30);
    if ( v6 )
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &PreviewPane_CommitChange_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  return (unsigned int)v4;
}
