/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18054D3C0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ @ 0x180539878 (-GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ.c)
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18053F900 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18054A8C4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x1805537DC (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 */

int __fastcall CMenuSFToolbar::_GetBitmap(CMenuSFToolbar *this, unsigned int a2, struct IBDATA *a3, int a4)
{
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  struct _ITEMIDLIST_RELATIVE *v9; // rcx
  int v10; // eax
  int v11; // eax
  CMenuBandState *v12; // rcx
  struct IShellTaskScheduler *v13; // rsi
  int v14; // ebx
  void (*v16)(void *, unsigned int, unsigned int); // [rsp+20h] [rbp-E0h]
  int *v17; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
    return -1;
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v8 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0LL;
    v18 = v9;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v10 = *((_DWORD *)this + 132);
    v20 = 0x20000000;
    iIconIndex = v10;
    if ( v18
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v18,
           &v20) >= 0 )
    {
      v11 = iIconIndex;
      if ( (v20 & 0x20000000) != 0 )
        v11 = 3;
      iIconIndex = v11;
    }
    v12 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
    v13 = v12 ? CMenuBandState::GetScheduler(v12) : 0LL;
    if ( v13 )
    {
      v14 = AddIconTask(
              v13,
              *((struct IShellFolder **)this + 27),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 26),
              v18,
              v16,
              *((void **)this + 30),
              a2,
              v17);
      ((void (__fastcall *)(struct IShellTaskScheduler *))v13->lpVtbl->Release)(v13);
      if ( v14 >= 0 )
        return iIconIndex;
    }
  }
  return CSFToolbar::_GetBitmap((IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
