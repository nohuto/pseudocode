/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804AB860
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804A72E0 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1804AAE30 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049ACB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18049C414 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18049C980 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18049DD9C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1804A24F4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1804A6008 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A605C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1804A6590 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1804A70C0 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7F54 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804A8048 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x1804A91D0 (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA680 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804AA768 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1804AAB20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  int v6; // edi
  HWND *v7; // rbp
  int v8; // r14d
  struct IBDATA *v9; // rax
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  unsigned int v12; // r12d
  int v13; // r14d
  int v14; // r14d
  int v15; // eax
  BOOL v16; // eax
  int v17; // eax
  int v18; // r14d
  IBDATA *v19; // r13
  WPARAM v20; // r14
  WPARAM v21; // r8
  unsigned int v22; // edi
  struct _ITEMID_CHILD *v24; // [rsp+30h] [rbp-48h] BYREF
  IBDATA *v25; // [rsp+38h] [rbp-40h]
  int ButtonCmd; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 1) == 0 )
      return v5;
    v7 = this - 47;
    if ( (int)CSFToolbar::_GetButtonFromPidl(
                (CSFToolbar *)(this - 47),
                (const struct _ITEMID_CHILD *)a2->pidlItem,
                0LL,
                &ButtonCmd,
                &v24) < 0 )
      return 0;
    v8 = ButtonCmd;
    if ( CMenuSFToolbar::_IsBelowNSSeparator(v7, ButtonCmd) )
      ++v8;
    ButtonCmd = GetButtonCmd(*(this - 17), v8);
    v9 = CSFToolbar::_IDToPibData((CSFToolbar *)v7, ButtonCmd, 0LL);
    v25 = v9;
    if ( !v9 )
      return 0;
    v10 = *((_DWORD *)v9 + 3);
    v11 = v10;
    v12 = v3;
    if ( (v3 & 0x40) == 0 || (v10 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v10 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, v24, 0x12u, v3, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v24, 1);
        }
        v11 = v10 & 0xFFFFFBFF;
        v12 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, v24, 0x11u, 0LL, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v24, 0);
      }
      v11 = v10 | 0x400;
      v12 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v10 ^ (unsigned __int16)v11) & 0x400) == 0 )
      goto LABEL_33;
    if ( (v11 & 0x400) != 0 )
    {
      v13 = *((_DWORD *)this + 16);
      *((_DWORD *)this + 30) |= 1u;
      v14 = v13 - 1;
      *((_DWORD *)this + 16) = v14;
      if ( !v14 )
        CMenuSFToolbar::Expand(this, 1);
      v15 = v12 | 0x40;
      if ( v14 )
        v15 = v12;
      v12 = v15;
      v16 = v14 == 0;
    }
    else
    {
      v17 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
      if ( v17 == ++*((_DWORD *)this + 16) )
        *((_DWORD *)this + 30) &= ~1u;
      v12 |= 0x20u;
      v16 = 1;
    }
    if ( v16 )
    {
      v18 = v3 & 0x80;
    }
    else
    {
LABEL_33:
      v18 = v3 & 0x80;
      if ( (v3 & 0x80) == 0 )
      {
LABEL_35:
        if ( v10 != v11 || v18 )
        {
          if ( (v3 & 0x10) == 0 && (*(_BYTE *)(this - 1) & 2) != 0 )
          {
            v19 = v25;
            v20 = ButtonCmd;
            v21 = ButtonCmd;
            *((_DWORD *)v25 + 3) = v11;
            v22 = SendMessageW(*(this - 17), 0x412u, v21, 0LL) | 4;
            if ( (v11 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
            {
              if ( ((_BYTE)this[15] & 1) == 0 )
                CMenuSFToolbar::_RemoveChevron(v7);
            }
            else
            {
              *((_DWORD *)this + 30) |= 1u;
              v22 = v22 & 0xFFFFFFF3 | 8;
              CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v7);
            }
            CMenuSFToolbar::_RemoveNSSeparator(v7);
            CMenuSFToolbar::_AddNSSeparator(v7);
            SendMessageW(*(this - 17), 0x411u, v20, v22);
            CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)v7);
            goto LABEL_47;
          }
          *((_DWORD *)this + 30) |= 0x8000u;
        }
        v19 = v25;
LABEL_47:
        IBDATA::Release(v19);
        return 0;
      }
    }
    IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v12);
    goto LABEL_35;
  }
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CSFToolbar::_Refresh((CSFToolbar *)(this - 47));
  return v6 ^ 1u;
}
