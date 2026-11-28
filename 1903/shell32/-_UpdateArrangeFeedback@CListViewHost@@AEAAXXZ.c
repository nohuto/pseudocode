/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007A97C
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18002C620 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800756A4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18007788C (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800790B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF1E0 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C4F70 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C5120 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180079EF8 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180079FEC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF564 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x18040BD8C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18040CF44 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  unsigned int v4; // r9d
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-40h] BYREF
  struct IListControlHost *v7; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v8[20]; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+5Ch] [rbp-1Ch]

  if ( *((_QWORD *)this + 108)
    && *((_QWORD *)this + 19)
    && *((_QWORD *)this + 125)
    && (*((_BYTE *)this + 984) & 0x20) == 0
    && (*((_DWORD *)this + 210) & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    v2 = 512;
    if ( *((_DWORD *)this + 247) == 4 || (*((_BYTE *)this + 984) & 1) != 0 || (*((_DWORD *)this + 210) & 0x200) != 0 )
    {
      v7 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v7) >= 0
        && (*(int (__fastcall **)(struct IListControlHost *, __int64, _BYTE *))(*(_QWORD *)v7 + 120LL))(v7, 1LL, v8) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 125) + 216LL))(
             *((_QWORD *)this + 125),
             1LL,
             v8,
             &v6) >= 0 )
      {
        v3 = CListViewHost::_ColumnOrderToIndex(this, v6);
        if ( v3 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 224LL))(*((_QWORD *)this + 108), v3);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 108) + 520LL))(
                 *((_QWORD *)this + 108),
                 &hWnd) >= 0 )
          {
            if ( v9 == 1 )
              v2 = 1024;
            SetHeaderFlags(hWnd, v3, v2, v4);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
