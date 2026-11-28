/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180056FF4
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180056F90 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18009E54C (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A1B10 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800A1D1C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DefSubclassProc @ 0x1800CB71C (DefSubclassProc.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CCCE0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800CCFD0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     DrawMenuItem @ 0x18020A8F0 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18020AE30 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18040DAF8 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18040E208 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18040F214 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040F33C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18040F6FC (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x18040F90C (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        CListViewHost *this,
        HWND hWnd,
        unsigned int a3,
        WPARAM a4,
        LPARAM lParam)
{
  LRESULT v5; // r14
  HWND v8; // r12
  int v10; // r12d
  __int64 v11; // rax
  __int64 (__fastcall *v13)(HWND, _QWORD, WPARAM, LPARAM); // rax
  int updated; // eax
  unsigned int ColumnIconIndex; // eax
  HWND v17; // rbx
  DWORD MessagePos; // eax
  struct tagPOINT v19; // [rsp+30h] [rbp-D0h] BYREF
  struct _tagpropertykey Point; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[528]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v5 = 0LL;
  v19 = (struct tagPOINT)hWnd;
  v8 = hWnd;
  if ( a3 <= 0x2C )
  {
    switch ( a3 )
    {
      case 0x2Cu:
        if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 211) )
          goto LABEL_16;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125) + 208LL))(
               *((_QWORD *)this + 125),
               0LL,
               (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
               &Point) >= 0
          && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 125)
                                                                                       + 136LL))(
               *((_QWORD *)this + 125),
               &Point,
               v21,
               260LL) >= 0 )
        {
          return MeasureMenuItem(lParam, v21, 1LL, 0LL);
        }
        break;
      case 5u:
        v5 = DefSubclassProc(hWnd, 5u, a4, lParam);
        updated = CListViewHost::UpdateImagesPerWorkArea(this);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x40C,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)updated);
        break;
      case 0x1Au:
        CListViewHost::_OnWinIniChange(this, a4, (const unsigned __int16 *)lParam);
        goto LABEL_16;
      case 0xAu:
        *((_DWORD *)this + 210) &= ~2u;
        *((_DWORD *)this + 210) |= a4 == 0 ? 2 : 0;
        goto LABEL_16;
      case 0x15u:
        g_crAltColor = -1;
        g_crAltEncryptedColor = -1;
        CListViewHost::_UpdateArrangeFeedback(this);
        goto LABEL_16;
      case 0x21u:
        if ( (_WORD)lParam != 1 )
          goto LABEL_16;
        GetCursorPos((LPPOINT)&Point);
        ScreenToClient(*((HWND *)this + 103), (LPPOINT)&Point);
        SendMessageW(*((HWND *)this + 103), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
        if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
          || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
        {
          return 3LL;
        }
        else
        {
          return 1LL;
        }
      default:
        if ( a3 != 43 || *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 211) )
          goto LABEL_16;
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 125) + 208LL))(
               *((_QWORD *)this + 125),
               0LL,
               (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
               &Point) >= 0
          && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 125)
                                                                                       + 136LL))(
               *((_QWORD *)this + 125),
               &Point,
               v21,
               260LL) >= 0 )
        {
          ColumnIconIndex = CListViewHost::_GetColumnIconIndex(this, &Point);
          DrawMenuItem(lParam, v21, ColumnIconIndex, 0LL, 0);
        }
        break;
    }
  }
  else
  {
    if ( a3 == 78 )
    {
      if ( (*((_DWORD *)this + 210) & 0x100) == 0
        || *(_QWORD *)(lParam + 8) == 1LL && (unsigned int)(*(_DWORD *)(lParam + 16) + 104) <= 1 )
      {
        v10 = 0;
        if ( *(_QWORD *)(lParam + 8) == 1LL )
        {
          v10 = 1;
          v11 = CListViewHost::_OnLVNotify(this, (struct tagNMLISTVIEW *)lParam);
        }
        else
        {
          if ( GetParent(*(HWND *)lParam) != *((HWND *)this + 103) )
            goto LABEL_7;
          v10 = 1;
          v11 = CListViewHost::_OnHdrNotify(this, (struct tagNMHEADERW *)lParam);
        }
        v5 = v11;
LABEL_7:
        if ( v10 )
          return v5;
        v8 = (HWND)v19;
        goto LABEL_16;
      }
      goto LABEL_16;
    }
    if ( a3 != 123 )
    {
      switch ( a3 )
      {
        case 0x113u:
          if ( a4 == 4 )
          {
            KillTimer(hWnd, 4uLL);
            CListViewHost::_OnScrollTimerExpired(this);
            return v5;
          }
          if ( (*((_DWORD *)this + 210) & 0x100) == 0 && a4 == 1 )
          {
            KillTimer(hWnd, 1uLL);
            CListViewHost::_SetRedraw(this, 0);
            CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)this + 136), 0);
            *((_BYTE *)this + 777) = 0;
            return v5;
          }
          break;
        case 0x4A9u:
          CListViewHost::_OnColumnOrderChanged(this);
          RedrawWindow(*((HWND *)this + 103), 0LL, 0LL, 0x105u);
          return v5;
        case 0x4AAu:
          CListViewHost::_OnDelayedGroupCollectionChanged(this);
          return v5;
        case 0x4B4u:
          CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 128));
          return v5;
      }
      goto LABEL_16;
    }
    v17 = (HWND)SendMessageW(*((HWND *)this + 103), 0x101Fu, 0LL, 0LL);
    if ( GetFocus() != v17 )
    {
LABEL_16:
      v13 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180678940;
      if ( qword_180678940 == -1 )
      {
        GetProcFromComCtl32(&qword_180678940, 413LL);
        v13 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180678940;
      }
      if ( !v13 )
        return 0LL;
      return v13(v8, a3, a4, lParam);
    }
    v19.x = (__int16)lParam;
    v19.y = SWORD1(lParam);
    if ( lParam == -1 )
    {
      MessagePos = GetMessagePos();
      v19.y = SHIWORD(MessagePos);
      v19.x = (__int16)MessagePos;
    }
    CListViewHost::_DoColumnsMenu(this, &v19);
  }
  return v5;
}
