/*
 * XREFs of ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180514FB0
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1805227D0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800B1370 (ILCloneFirst.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x1804614FC (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180513ED8 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyAdd(
        struct _DPA **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int a4)
{
  int ButtonFromPidl; // eax
  int v9; // r12d
  LPITEMIDLIST v10; // rbp
  int v11; // eax

  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, 0LL, 0LL, 0LL);
  v9 = ButtonFromPidl;
  if ( (a3 & 1) == 0 && ButtonFromPidl >= 0 )
    goto LABEL_25;
  v10 = a2 ? ILCloneFirst((LPCITEMIDLIST)a2) : 0LL;
  if ( (a3 & 1) != 0 || !(*((unsigned int (__fastcall **)(struct _DPA **, LPITEMIDLIST))*this + 43))(this, v10) )
  {
    if ( (a3 & 2) != 0 )
      a4 = (*((__int64 (__fastcall **)(struct _DPA **))*this + 44))(this);
    if ( (a3 & 1) == 0 )
    {
      v11 = *((_DWORD *)this + 92);
      if ( (v11 & 0x200) != 0 )
      {
        a4 = *((_DWORD *)this + 65);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( ((_BYTE)this[33] & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v11 |= 0x400u;
        *((_DWORD *)this + 92) = v11;
      }
      *((_DWORD *)this + 92) = v11 | 0x110000;
    }
    (*((void (__fastcall **)(struct _DPA **, LPITEMIDLIST, _QWORD, _QWORD))*this + 10))(this, v10, a3, a4);
    if ( (a3 & 1) == 0 )
      OrderList_Reorder(this[35]);
    if ( ((_DWORD)this[46] & 0x200) != 0 )
    {
      (*((void (__fastcall **)(struct _DPA **, _QWORD, _QWORD))*this + 46))(this, a4, 0LL);
      *((_DWORD *)this + 92) &= ~0x200u;
    }
  }
  else
  {
    CoTaskMemFree(v10);
  }
  if ( v9 >= 0 )
LABEL_25:
    (*((void (__fastcall **)(struct _DPA **, const struct _ITEMID_CHILD *))*this + 30))(this, a2);
}
