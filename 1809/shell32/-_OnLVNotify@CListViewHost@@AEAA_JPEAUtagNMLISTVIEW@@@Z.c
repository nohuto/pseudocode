/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056FF4 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005533C (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180057430 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180068114 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800A0814 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     IListView_GetItemCount @ 0x1800A0BAC (IListView_GetItemCount.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800A0C48 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A1634 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     IListView_GetSelectedCount @ 0x1800C70DC (IListView_GetSelectedCount.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800C90CC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1800CD214 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18040A128 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18040D66C (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040D71C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040D878 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x18040E5DC (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040EDF4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x18040F060 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18040F130 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F3EC (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18040F59C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18040FB54 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     IListView_GetItemState @ 0x1804F5B78 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  UINT code; // eax
  int v3; // esi
  __int64 v6; // r15
  UINT uNewState; // r9d
  UINT uOldState; // r8d
  int iItem; // edx
  int v12; // r12d
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r13d
  const WCHAR *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  int (__fastcall ***v19)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v20)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v21; // rcx
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v24; // r14d
  __int64 v25; // rdx
  int j; // esi
  HWND v27; // rcx
  int hwndFrom; // r12d
  unsigned int v29; // edi
  int v30; // r12d
  __int64 v31; // rdx
  int ItemCount; // r13d
  int i; // r12d
  int v34; // edx
  int v35; // r12d
  __int64 v36; // rdx
  unsigned int v37; // edx
  CListViewHost *v38; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v40; // r8
  unsigned int v41; // ecx
  const unsigned __int16 *v42; // rdx
  int v43; // [rsp+30h] [rbp-D0h]
  HWND hWnd; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  struct _tagpropertykey lParam; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  code = a2->hdr.code;
  v3 = 0;
  v6 = 0LL;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9B )
    {
      switch ( code )
      {
        case 0xFFFFFF9B:
          if ( (a2->uChanged & 8) != 0 )
          {
            uNewState = a2->uNewState;
            uOldState = a2->uOldState;
            if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0
              && (*((_DWORD *)this + 210) & 0x2000) == 0 )
            {
              iItem = a2->iItem;
              if ( iItem == -1 )
              {
                if ( (uNewState & 2) != 0 )
                {
                  ItemCount = IListView_GetItemCount(*((_QWORD *)this + 108));
                  for ( i = 0; i < ItemCount; ++i )
                    CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
                }
                else
                {
                  CListViewHost::_OnClearSelection(this);
                }
              }
              else
              {
                CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
              }
            }
            if ( ((a2->uOldState ^ a2->uNewState) & 0xF000) != 0 && (*((_DWORD *)this + 246) & 0x4040000) != 0 )
            {
              v34 = a2->iItem;
              if ( v34 == -1 )
              {
                v35 = IListView_GetItemCount(*((_QWORD *)this + 108));
                if ( v35 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v3++, a2);
                  while ( v3 < v35 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v34, a2);
              }
            }
          }
          return v6;
        case 0xFFFFFF8E:
          if ( (*((_BYTE *)this + 840) & 2) != 0 )
            return v6;
          v27 = (HWND)*((_QWORD *)this + 102);
          if ( v27 )
            SendMessageW(v27, 0x1Fu, 0LL, 0LL);
          hwndFrom = (int)a2[1].hdr.hwndFrom;
          Point = 0LL;
          v29 = (32 * (hwndFrom & 1)) | 8;
          if ( (hwndFrom & 2) == 0 )
            v29 = 32 * (hwndFrom & 1);
          v30 = hwndFrom & 4;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
          {
            v31 = v29 | 4;
            if ( !v30 )
              v31 = v29;
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 24LL))(Point, v31);
          }
          break;
        case 0xFFFFFF91:
        case 0xFFFFFF93:
          if ( (*((_BYTE *)this + 840) & 2) != 0 )
            return v6;
          Point = 0LL;
          if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
          break;
        case 0xFFFFFF94:
          CListViewHost::_DoColumnClicked(this, a2->iSubItem);
          return v6;
        default:
          return code == -104;
      }
      goto LABEL_26;
    }
    if ( code != -12 )
    {
      if ( code == -100 )
        return (*((_BYTE *)this + 840) & 2) != 0;
      if ( code <= 0xFFFFFFF7 )
        return v6;
      if ( code > 0xFFFFFFF9 )
      {
        if ( code == -5 && GetKeyState(16) < 0 )
        {
          v36 = (unsigned int)a2->iItem;
          if ( (int)v36 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 108), v36) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 108) + 160LL))(
              *((_QWORD *)this + 108),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 108) + 160LL))(
              *((_QWORD *)this + 108),
              (unsigned int)a2->iItem,
              0xFFFFFFFFLL,
              2LL,
              2);
          }
        }
        return v6;
      }
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      {
        LOBYTE(v3) = a2->hdr.code == -7;
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 192LL))(Point, (unsigned int)v3);
      }
      if ( a2->hdr.code == -7 )
        CListViewHost::_FocusOnSomething(this);
      goto LABEL_26;
    }
    if ( a2->iItem == 1 )
      return 8LL * (*((_DWORD *)this + 210) & 4);
    if ( a2->iItem != 65537 )
      return v6;
    v37 = a2->lParam;
    hWnd = 0LL;
    if ( (int)CListViewHost::_GetItem(this, v37, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 840) & 4) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v38, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v40 = &g_crAltColor;
        v41 = 16711680;
        v42 = L"AltColor";
LABEL_142:
        a2[1].hdr.code = GetRegColor(v41, v42, v40);
        goto LABEL_143;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v40 = &g_crAltEncryptedColor;
        v41 = 889363;
        v42 = L"AltEncryptionColor";
        goto LABEL_142;
      }
    }
LABEL_143:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&hWnd);
    return v6;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 210) & 0x2000) == 0 && ((LOBYTE(a2->uOldState) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v6;
  }
  if ( code > 0xFFFFFF50 )
  {
    if ( code != -161 )
    {
      switch ( code )
      {
        case 0xFFFFFF51:
          return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF5A:
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 108) + 520LL))(
                 *((_QWORD *)this + 108),
                 &hWnd) >= 0 )
          {
            *(_QWORD *)&lParam.fmtid.Data1 = 0LL;
            *(_QWORD *)lParam.fmtid.Data4 = 0LL;
            SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
            Point.x = *(_DWORD *)lParam.fmtid.Data4;
            Point.y = *(_DWORD *)&lParam.fmtid.Data2;
            ClientToScreen(hWnd, &Point);
            CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, &Point);
          }
          break;
        case 0xFFFFFF5C:
          CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
          break;
        case 0xFFFFFF62:
          CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
          break;
        case 0xFFFFFF65:
          CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
          break;
      }
      return v6;
    }
    if ( (*((_BYTE *)this + 984) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v6;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      LOBYTE(v6) = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
                     Point,
                     *(_QWORD *)&a2->ptAction.y,
                     LODWORD(a2->lParam)) >= 0;
LABEL_26:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
    return v6;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 246) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 108)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v25 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v6;
          v25 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v25, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v24 = 1;
          if ( (iSubItem & 1) == 0 )
            v24 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 125) + 352LL))(
            *((_QWORD *)this + 125),
            ItemPtr[1],
            v24,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 102), 4uLL, 0xFAu, 0LL);
      return v6;
    case 0xFFFFFF4C:
      v18 = *((_DWORD *)this + 210);
      if ( (v18 & 0x400) == 0 )
      {
        hWnd = 0LL;
        v19 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 111);
        *((_DWORD *)this + 210) = v18 | 0x400;
        if ( v19 && (**v19)(v19, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v20 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 113);
        if ( v20 )
        {
          Point = 0LL;
          if ( (**v20)(v20, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 102), 4uLL);
        *((_DWORD *)this + 210) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0(v21, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent(this);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&hWnd);
      }
      TrackOperation(*((_QWORD *)this + 1), L"ViewScroll", 1LL, 0LL);
      break;
    case 0xFFFFFF4D:
      v12 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125) + 208LL))(
             *((_QWORD *)this + 125),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v13 = a2->iItem - 1;
        v14 = IListView_GetItemCount(*((_QWORD *)this + 108));
        v43 = v14;
        v15 = 0;
        do
        {
          if ( v15 >= v14 )
            break;
          if ( ++v13 == v14 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v12;
            v13 = 0;
          }
          Point = 0LL;
          if ( (int)CListViewHost::_GetItem(this, v13, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v16 = *(const WCHAR **)&a2->uChanged;
              v17 = -1LL;
              do
                ++v17;
              while ( v16[v17] );
              if ( IntlStrEqWorkerW(0, String1, v16, v17) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v12 = v13;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&Point);
          v14 = v43;
          ++v15;
        }
        while ( v12 == -1 );
      }
      return v12;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v6;
}
