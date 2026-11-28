/*
 * XREFs of ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007FCC0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007DCF0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x18007FAA8 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180081B00 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18009F720 (-SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800C9ED0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800CE214 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180080CA8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800CE5BC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x18042DA6C (-SetHeaderFlags@@YAXPEAUHWND__@@III@Z.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18042EBE0 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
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

  if ( *((_QWORD *)this + 110)
    && *((_QWORD *)this + 19)
    && *((_QWORD *)this + 127)
    && (*((_BYTE *)this + 1000) & 0x20) == 0
    && (*((_DWORD *)this + 214) & 0x100) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    CListViewHost::_ClearArrangeFeedback(this);
    v2 = 512;
    if ( *((_DWORD *)this + 251) == 4 || (*((_BYTE *)this + 1000) & 1) != 0 || (*((_DWORD *)this + 214) & 0x200) != 0 )
    {
      v7 = 0LL;
      if ( (int)CListViewHost::_GetHost(this, &v7) >= 0
        && (*(int (__fastcall **)(struct IListControlHost *, __int64, _BYTE *))(*(_QWORD *)v7 + 120LL))(v7, 1LL, v8) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 127) + 216LL))(
             *((_QWORD *)this + 127),
             1LL,
             v8,
             &v6) >= 0 )
      {
        v3 = CListViewHost::_ColumnOrderToIndex(this, v6);
        if ( v3 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 110) + 224LL))(*((_QWORD *)this + 110), v3);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 110) + 520LL))(
                 *((_QWORD *)this + 110),
                 &hWnd) >= 0 )
          {
            if ( v9 == 1 )
              v2 = 1024;
            SetHeaderFlags(hWnd, v3, v2, v4);
          }
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
