/*
 * XREFs of ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1804A6590
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1804A9B00 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9E78 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AB860 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180497290 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7F54 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804A8048 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA680 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA768 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1804AAB20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::Expand(HWND *this, int a2)
{
  CMenuSFToolbar *v4; // rbp
  int v5; // eax
  HWND v6; // rcx
  __int64 v7; // rdi
  int v8; // r15d
  WPARAM v9; // r14
  int v10; // ecx
  int v11; // r8d
  unsigned int v12; // eax
  WPARAM v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]

  if ( ((_DWORD)this[6] & 0x1000) == 0 || ((_DWORD)this[15] & 0x2000) != 0 )
  {
    v4 = (CMenuSFToolbar *)(this - 47);
    CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)(this - 47));
    CMenuSFToolbar::_RemoveChevron(v4);
    v5 = SendMessageW(*(this - 17), 0x418u, 0LL, 0LL);
    v6 = this[2];
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 30) &= ~1u;
    LODWORD(v7) = v5;
    v8 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( (int)v7 > 0 )
    {
      v9 = 0LL;
      v7 = (unsigned int)v7;
      do
      {
        if ( (unsigned int)SendMessageW(this[2], 0x417u, v9, (LPARAM)&lParam) )
        {
          LOWORD(v10) = v20;
          v11 = v19;
          v12 = v19;
          if ( v20 )
            v10 = *(_DWORD *)(v20 + 12);
          v13 = SHIDWORD(lParam);
          if ( (v10 & 0x400) != 0 )
          {
            if ( a2 )
              v12 = v19 & 0xF3 | 4;
            else
              v12 = v19 & 0xF3 | 8;
            *((_DWORD *)this + 30) |= 1u;
          }
          else if ( (v10 & 0x80u) == 0 )
          {
            if ( HIDWORD(lParam) != *((_DWORD *)this + 15) )
            {
              v12 = v19 & 0xF3 | 4;
              ++*((_DWORD *)this + 16);
            }
          }
          else
          {
            v12 = v19 & 0xF3 | 8;
          }
          if ( v12 != v11 )
            SendMessageW(*(this - 17), 0x411u, v13, v12);
        }
        ++v9;
        --v7;
      }
      while ( v7 );
    }
    if ( ((_DWORD)this[6] & 0x1000) == 0 )
      *((_DWORD *)this[5] + 84) ^= (*((_DWORD *)this[5] + 84) ^ ((((_DWORD)this[15] & 1) != 0 ? a2 : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v14 = *((_QWORD *)this[5] + 34);
      if ( v14 )
      {
        *(_DWORD *)(v14 + 72) |= 1u;
        CMenuBandState::HideTooltip(*((CMenuBandState **)this[5] + 34), 1);
      }
    }
    else
    {
      CMenuSFToolbar::_AddChevron(v4);
    }
    CMenuSFToolbar::_AddNSSeparator(v4);
    if ( ((_BYTE)this[15] & 1) != 0 && (v15 = *((_QWORD *)this[5] + 34)) != 0 )
      v16 = *(_DWORD *)(v15 + 72) & 1;
    else
      v16 = 0;
    IUnknown_QueryServiceExec(*((_QWORD *)this[5] + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 3LL, v16, 0LL, 0LL);
    CMenuSFToolbar::_ToolbarChanged(v4);
    SendMessageW(this[2], 0x448u, v8, 0LL);
    v17 = *(this - 18);
    if ( v17 )
      UpdateWindow(v17);
    UpdateWindow(*(this - 17));
  }
}
