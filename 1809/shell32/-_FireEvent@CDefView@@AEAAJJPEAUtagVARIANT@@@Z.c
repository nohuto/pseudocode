/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18008B728
 * Callers:
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180083660 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18008AA08 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x18008B0CC (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18008B160 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18008B198 (-_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?OnExplorerWindowReady@CDefView@@UEAAJXZ @ 0x18008B1F0 (-OnExplorerWindowReady@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18008B420 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800C3DA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800C7890 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7B50 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z @ 0x1800CCAA0 (-NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C74B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801C8600 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1801D2A60 (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801D5D3C (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D5F34 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1801D6D04 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801DA49C (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v9; // [rsp+30h] [rbp-39h]
  _DWORD v10[2]; // [rsp+38h] [rbp-31h] BYREF
  GUID *v11; // [rsp+40h] [rbp-29h]
  __int16 v12; // [rsp+4Ch] [rbp-1Dh]
  _QWORD *v13; // [rsp+4Eh] [rbp-1Bh]
  VARIANTARG *p_pvarg; // [rsp+56h] [rbp-13h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *((_QWORD *)this + 122);
  v6 = 1;
  if ( v3 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    memset_0(v10, 0, 0x3EuLL);
    v10[1] = a2;
    v8[0] = 0LL;
    v8[1] = 0LL;
    v9 = 0LL;
    v11 = &GUID_NULL;
    p_pvarg = &pvarg;
    v12 = 1;
    if ( a3 )
    {
      v8[0] = a3;
      v13 = v8;
      LODWORD(v9) = 1;
      v10[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &DIID_DShellFolderViewEvents, v10) >= 0 )
    {
      if ( pvarg.vt != 11 || (v6 = -2147023673, pvarg.iVal) )
        v6 = 0;
      VariantClear(&pvarg);
    }
  }
  return v6;
}
