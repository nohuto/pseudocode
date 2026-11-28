/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18007F62C (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180080ED8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18039E8E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x1803A0200 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1803A1894 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1803A6038 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007F87C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080070 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x18039FB4C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A1F48 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1803A2128 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateArrangeFeedback(CListViewHost *this)
{
  int v2; // edi
  unsigned int v3; // esi
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+38h] [rbp-40h] BYREF
  struct IListControlHost *v6; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v7[20]; // [rsp+48h] [rbp-30h] BYREF
  int v8; // [rsp+5Ch] [rbp-1Ch]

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
      v6 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v6) >= 0
        && (*(int (__fastcall **)(struct IListControlHost *, __int64, _BYTE *))(*(_QWORD *)v6 + 120LL))(v6, 1LL, v7) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 125) + 216LL))(
             *((_QWORD *)this + 125),
             1LL,
             v7,
             &v5) >= 0 )
      {
        v3 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v5);
        if ( v3 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 224LL))(*((_QWORD *)this + 108), v3);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 108) + 520LL))(
                 *((_QWORD *)this + 108),
                 &hWnd) >= 0 )
          {
            if ( v8 == 1 )
              v2 = 1024;
            SetHeaderFlags(hWnd, v3, v2);
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
