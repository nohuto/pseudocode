/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800A3150
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800A29C0 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18014F748 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A4110 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AC1D0 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z @ 0x1804AC450 (-_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1804AC5F8 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1804AC868 (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(CMenuStaticToolbar *this, LPARAM lParam)
{
  int v2; // r8d
  __int64 v3; // rdi
  DWORD MessagePos; // eax
  unsigned __int64 v9; // rdx
  CMenuStaticToolbar::CMenuStaticData *v10; // rcx

  v2 = *(_DWORD *)(lParam + 16);
  v3 = 0LL;
  if ( (unsigned int)(v2 + 950) > 0x32 )
  {
    if ( v2 == -715 )
    {
      if ( (*((_DWORD *)this + 30) & 0x100) == 0 )
      {
        v10 = *(CMenuStaticToolbar::CMenuStaticData **)(lParam + 48);
        if ( v10 )
          CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10, lParam);
      }
      return v3;
    }
    if ( v2 != -728 )
    {
      if ( v2 == -717 || v2 == -716 )
      {
        CMenuStaticToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam, v2);
      }
      else if ( v2 != -714 )
      {
        switch ( v2 )
        {
          case -712:
            *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                         this,
                                         *(const struct _GUID **)(lParam + 32),
                                         (void **)(lParam + 40));
            return 1LL;
          case -19:
            SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL, 1LL);
            SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
            break;
          case -5:
            MessagePos = GetMessagePos();
            return CMenuStaticToolbar::_OnContextMenu(this, v9, MessagePos);
          default:
            return CMenuToolbarBase::_OnNotify(this, (struct tagNMHDR *)lParam);
        }
      }
      return v3;
    }
    return CMenuStaticToolbar::_OnAccelerator(this, (struct tagNMCHAR *)lParam);
  }
  return SendMessageW(*((HWND *)this + 2), 0x4Eu, 0LL, lParam);
}
