/*
 * XREFs of ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810 (-OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A438B0 (-OnSelectionContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AAEJPAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x69C047D0 (-_EnsureRealizedBatch@CListViewHost@@AAEJPAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease@U.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x698FB5D2 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x698FB620 (-Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

CAutoWaitCursor *__thiscall CAutoWaitCursor::CAutoWaitCursor(CAutoWaitCursor *this, struct IUnknown *punk)
{
  int (__stdcall *v3)(_DWORD, _DWORD); // esi
  int v4; // eax
  HCURSOR CursorW; // eax
  void *ppvOut[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  *(_DWORD *)this = 0;
  v8 = 0;
  *((_DWORD *)this + 1) = 0;
  ppvOut[0] = 0;
  LOBYTE(v8) = 1;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(punk, &IID_IWaitCursorManager, &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, ppvOut) < 0
    || ((v3 = *(int (__stdcall **)(_DWORD, _DWORD))(*(_DWORD *)ppvOut[0] + 12), v3 != CWaitCursorManager::Start)
      ? (v4 = ((int (__thiscall *)(_DWORD, void *, _DWORD))v3)(*(_DWORD *)(*(_DWORD *)ppvOut[0] + 12), ppvOut[0], 0))
      : (v4 = CWaitCursorManager::Start(ppvOut[0], 0)),
        v4 < 0) )
  {
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
    *((_DWORD *)this + 1) = SetCursor(CursorW);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=(this, ppvOut);
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(ppvOut);
  return this;
}
