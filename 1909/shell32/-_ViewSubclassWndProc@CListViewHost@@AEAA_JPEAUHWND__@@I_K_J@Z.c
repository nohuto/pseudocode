/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180064D00
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180064C90 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x180048864 (DefSubclassProc.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x180051C0C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180054210 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062B54 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800649D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180064EF0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180065C3C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18006F484 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DrawMenuItem @ 0x18020D370 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18020D880 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18040D208 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18040D918 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x18040E924 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040EA4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18040EE0C (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x18040F01C (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        HWND *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM a4,
        struct tagNMLISTVIEW *lParam)
{
  LRESULT v5; // rbx
  __int64 (__fastcall *v10)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *); // rax
  int v12; // edi
  __int64 v13; // rax
  int updated; // eax
  int v15; // eax
  unsigned int ColumnIconIndex; // eax
  HWND v17; // rdi
  DWORD MessagePos; // eax
  int v19; // [rsp+20h] [rbp-288h]
  struct tagPOINT v20; // [rsp+30h] [rbp-278h] BYREF
  struct _tagpropertykey Point; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v22[528]; // [rsp+50h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v5 = 0LL;
  if ( uMsg < 0x21 && uMsg >= 0x1B )
    goto LABEL_3;
  if ( uMsg == 78 )
  {
    if ( ((_DWORD)this[105] & 0x100) == 0 || lParam->hdr.idFrom == 1 && lParam->hdr.code + 104 <= 1 )
    {
      v12 = 0;
      if ( lParam->hdr.idFrom == 1 )
      {
        v12 = 1;
        v13 = CListViewHost::_OnLVNotify((CListViewHost *)this, lParam);
      }
      else
      {
        if ( GetParent(lParam->hdr.hwndFrom) != this[103] )
        {
LABEL_13:
          if ( v12 )
            return v5;
          goto LABEL_3;
        }
        v12 = 1;
        v13 = CListViewHost::_OnHdrNotify((CListViewHost *)this, (struct tagNMHEADERW *)lParam);
      }
      v5 = v13;
      goto LABEL_13;
    }
LABEL_3:
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *))qword_18067BC70;
    if ( qword_18067BC70 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32(&qword_18067BC70, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *))qword_18067BC70;
    }
    if ( v10 )
      return v10(hWnd, uMsg, a4, lParam);
    else
      return 0LL;
  }
  if ( uMsg <= 0x2C )
  {
    if ( uMsg == 44 )
    {
      if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 211) )
        goto LABEL_3;
      if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[125] + 208LL))(
             this[125],
             0LL,
             (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[125] + 136LL))(
             this[125],
             &Point,
             v22,
             260LL) >= 0 )
      {
        return MeasureMenuItem(lParam, v22, 1LL);
      }
    }
    else
    {
      switch ( uMsg )
      {
        case 5u:
          v5 = DefSubclassProc(hWnd, uMsg, a4, (LPARAM)lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x40C,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated,
              v19);
          break;
        case 0xAu:
          *((_DWORD *)this + 210) &= ~2u;
          v15 = 0;
          if ( !a4 )
            v15 = 2;
          *((_DWORD *)this + 210) |= v15;
          goto LABEL_3;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
          goto LABEL_3;
        case 0x1Au:
          CListViewHost::_OnWinIniChange((CListViewHost *)this, a4, (const unsigned __int16 *)lParam);
          goto LABEL_3;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
            goto LABEL_3;
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(this[103], (LPPOINT)&Point);
          SendMessageW(this[103], 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            v5 = 3LL;
          }
          else
          {
            v5 = 1LL;
          }
          break;
        case 0x2Bu:
          if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 211) )
            goto LABEL_3;
          if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[125] + 208LL))(
                 this[125],
                 0LL,
                 (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[125] + 136LL))(
                 this[125],
                 &Point,
                 v22,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex((CListViewHost *)this, &Point);
            DrawMenuItem(lParam, v22, ColumnIconIndex, 0LL, 0);
          }
          break;
        default:
          goto LABEL_3;
      }
    }
  }
  else
  {
    if ( uMsg != 123 )
    {
      switch ( uMsg )
      {
        case 0x113u:
          if ( a4 == 4 )
          {
            KillTimer(hWnd, 4uLL);
            CListViewHost::_OnScrollTimerExpired((CListViewHost *)this);
            return v5;
          }
          if ( ((_DWORD)this[105] & 0x100) == 0 && a4 == 1 )
          {
            KillTimer(hWnd, 1uLL);
            CListViewHost::_SetRedraw((CListViewHost *)this, 0);
            CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(this + 17), 0);
            *((_BYTE *)this + 777) = 0;
            return v5;
          }
          break;
        case 0x4A9u:
          CListViewHost::_OnColumnOrderChanged((CListViewHost *)this);
          RedrawWindow(this[103], 0LL, 0LL, 0x105u);
          return v5;
        case 0x4AAu:
          CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)this);
          return v5;
        case 0x4B4u:
          CListViewHost::OnImageListChanged((CListViewHost *)(this + 16));
          return v5;
      }
      goto LABEL_3;
    }
    v17 = (HWND)SendMessageW(this[103], 0x101Fu, 0LL, 0LL);
    if ( GetFocus() != v17 )
      goto LABEL_3;
    v20.x = (__int16)lParam;
    v20.y = SWORD1(lParam);
    if ( lParam == (struct tagNMLISTVIEW *)-1LL )
    {
      MessagePos = GetMessagePos();
      v20.y = SHIWORD(MessagePos);
      v20.x = (__int16)MessagePos;
    }
    CListViewHost::_DoColumnsMenu((CListViewHost *)this, &v20);
  }
  return v5;
}
