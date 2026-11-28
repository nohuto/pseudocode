/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007DCF0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x180038B20 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007E190 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18007F94C (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemCount @ 0x180080690 (IListView_GetItemCount.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180080730 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800816F8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     IListView_GetSelectedCount @ 0x1800B0C0C (IListView_GetSelectedCount.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800B793C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18042BCF8 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18042F0DC (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18042F1A0 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18042F314 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x1804300E0 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1804302D4 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804309B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180430C48 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180430D34 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180431238 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18043185C (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     IListView_GetItemState @ 0x18051EDC4 (IListView_GetItemState.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  int v4; // esi
  _BOOL8 v5; // r15
  UINT code; // r8d
  HWND v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, HWND *); // r9
  int v11; // eax
  UINT uOldState; // r8d
  UINT uNewState; // r9d
  int iItem; // edx
  int v15; // r12d
  unsigned int v16; // r15d
  int v17; // eax
  int v18; // r13d
  const WCHAR *v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int (__fastcall ***v22)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v23)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v24; // rcx
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v27; // r14d
  __int64 v28; // rdx
  int j; // esi
  HWND v30; // rcx
  int hwndFrom; // r8d
  int v32; // edx
  unsigned int v33; // edi
  int ItemCount; // r13d
  int i; // r12d
  int v36; // edx
  int v37; // r12d
  __int64 v38; // rdx
  CListViewHost *v39; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v41; // r8
  const unsigned __int16 *v42; // rdx
  unsigned int v43; // ecx
  int v44; // [rsp+30h] [rbp-D0h]
  HWND hWnd; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  struct _tagpropertykey lParam; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0LL;
  code = a2->hdr.code;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9B )
    {
      if ( code == -101 )
      {
        if ( (a2->uChanged & 8) != 0 )
        {
          uOldState = a2->uOldState;
          uNewState = a2->uNewState;
          if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0
            && (*((_DWORD *)this + 214) & 0x2000) == 0 )
          {
            iItem = a2->iItem;
            if ( iItem == -1 )
            {
              if ( (uNewState & 2) != 0 )
              {
                ItemCount = IListView_GetItemCount(*((_QWORD *)this + 110));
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
          if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 250) & 0x4040000) != 0 )
          {
            v36 = a2->iItem;
            if ( v36 == -1 )
            {
              v37 = IListView_GetItemCount(*((_QWORD *)this + 110));
              if ( v37 > 0 )
              {
                do
                  CListViewHost::_OnCheckStateChange(this, v4++, a2);
                while ( v4 < v37 );
              }
            }
            else
            {
              CListViewHost::_OnCheckStateChange(this, v36, a2);
            }
          }
        }
        return v5;
      }
      if ( code != -114 )
      {
        if ( code == -111 || code == -109 )
        {
          if ( (*((_BYTE *)this + 856) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
              (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          }
          return 0LL;
        }
        else if ( code == -108 )
        {
          CListViewHost::_DoColumnClicked(this, a2->iSubItem);
        }
        else
        {
          return code == -104;
        }
        return v5;
      }
      if ( (*((_BYTE *)this + 856) & 2) != 0 )
        return v5;
      v30 = (HWND)*((_QWORD *)this + 104);
      if ( v30 )
        SendMessageW(v30, 0x1Fu, 0LL, 0LL);
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v32 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
        v32 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      v33 = v32 | 4;
      if ( (hwndFrom & 4) == 0 )
        v33 = v32;
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
        (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v33);
      goto LABEL_125;
    }
    if ( code != -12 )
    {
      if ( code == -100 )
        return (*((_BYTE *)this + 856) & 2) != 0;
      if ( code > 0xFFFFFFF7 )
      {
        if ( code > 0xFFFFFFF9 )
        {
          if ( code == -5 && GetKeyState(16) < 0 )
          {
            v38 = (unsigned int)a2->iItem;
            if ( (int)v38 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 110), v38) )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 110) + 160LL))(
                *((_QWORD *)this + 110),
                0xFFFFFFFFLL,
                0xFFFFFFFFLL,
                2LL,
                0);
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 110) + 160LL))(
                *((_QWORD *)this + 110),
                (unsigned int)a2->iItem,
                0xFFFFFFFFLL,
                2LL,
                2);
            }
          }
        }
        else
        {
          v9 = 0LL;
          hWnd = 0LL;
          v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 19);
          if ( v10 )
          {
            v11 = (**v10)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &hWnd);
            code = a2->hdr.code;
            v9 = hWnd;
          }
          else
          {
            v11 = -2147467259;
          }
          if ( v11 >= 0 )
          {
            (*(void (__fastcall **)(HWND, bool))(*(_QWORD *)v9 + 192LL))(v9, code == -7);
            code = a2->hdr.code;
            v9 = hWnd;
          }
          if ( code == -7 )
          {
            CListViewHost::_FocusOnSomething(this);
            v9 = hWnd;
          }
          if ( v9 )
            (*(void (__fastcall **)(HWND))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      return v5;
    }
    if ( a2->iItem == 1 )
      return 8LL * (*((_DWORD *)this + 214) & 4);
    if ( a2->iItem != 65537 )
      return v5;
    hWnd = 0LL;
    if ( (int)CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&hWnd) >= 0
      && (*((_BYTE *)this + 856) & 4) != 0
      && !(*(unsigned int (__fastcall **)(HWND))(*(_QWORD *)hWnd + 56LL))(hWnd) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v39, (struct IItem *)hWnd, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v41 = &g_crAltColor;
        v42 = L"AltColor";
        v43 = 16711680;
LABEL_151:
        a2[1].hdr.code = GetRegColor(v43, v42, v41);
        goto LABEL_152;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v41 = &g_crAltEncryptedColor;
        v42 = L"AltEncryptionColor";
        v43 = 889363;
        goto LABEL_151;
      }
    }
LABEL_152:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
    return v5;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 214) & 0x2000) == 0 && ((LOBYTE(a2->uNewState) ^ LOBYTE(a2->uOldState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v5;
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
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 110) + 520LL))(
                 *((_QWORD *)this + 110),
                 &hWnd) >= 0 )
          {
            lParam.fmtid = 0LL;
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
      return v5;
    }
    if ( (*((_BYTE *)this + 1000) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v5;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      v5 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)&a2->ptAction.y,
             LODWORD(a2->lParam)) >= 0;
LABEL_125:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
    return v5;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 250) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 110)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v28 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v5;
          v28 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v28, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v27 = 1;
          if ( (iSubItem & 1) == 0 )
            v27 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 127) + 352LL))(
            *((_QWORD *)this + 127),
            ItemPtr[1],
            v27,
            7LL);
        }
      }
      break;
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 104), 4uLL, 0xFAu, 0LL);
      return v5;
    case 0xFFFFFF4C:
      v21 = *((_DWORD *)this + 214);
      if ( (v21 & 0x400) == 0 )
      {
        *((_DWORD *)this + 214) = v21 | 0x400;
        hWnd = 0LL;
        v22 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 113);
        if ( v22 && (**v22)(v22, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v23 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 115);
        if ( v23 )
        {
          Point = 0LL;
          if ( (**v23)(v23, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 104), 4uLL);
        *((_DWORD *)this + 214) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v24, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent(this);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
      }
      TrackOperation(*((_QWORD *)this + 1), L"ViewScroll", 1LL);
      break;
    case 0xFFFFFF4D:
      v15 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 127) + 208LL))(
             *((_QWORD *)this + 127),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v16 = a2->iItem - 1;
        v17 = IListView_GetItemCount(*((_QWORD *)this + 110));
        v44 = v17;
        v18 = 0;
        do
        {
          if ( v18 >= v17 )
            break;
          if ( ++v16 == v17 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v15;
            v16 = 0;
          }
          Point = 0LL;
          if ( (int)CListViewHost::_GetItem(this, v16, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v19 = *(const WCHAR **)&a2->uChanged;
              v20 = -1LL;
              do
                ++v20;
              while ( v19[v20] );
              if ( IntlStrEqWorkerW(0, String1, v19, v20) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v15 = v16;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          ++v18;
          v17 = v44;
        }
        while ( v15 == -1 );
      }
      return v15;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v5;
}
