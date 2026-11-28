/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180525D10
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ @ 0x18003A5FC (--0CMenuBand@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x180093F1C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ILCombine @ 0x180096C60 (ILCombine.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180513E20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180515D4C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x18051F2CC (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520460 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180521028 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x180523660 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuSFToolbar *v5; // rdi
  struct IBDATA *v9; // rax
  struct IBDATA *v10; // rsi
  HRESULT SubMenu; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  int v15; // eax
  int v16; // r13d
  CMenuBand *v17; // rax
  CMenuBand *v18; // rcx
  struct IShellMenu *v19; // rdi
  const struct _ITEMID_CHILD **v20; // rax
  const struct _ITEMID_CHILD *v21; // rdx
  __int64 v22; // rcx
  const struct _ITEMID_CHILD **v23; // rax
  const struct _ITEMID_CHILD *v24; // rbx
  HKEY Key; // r13
  LPITEMIDLIST v26; // rax
  __int64 v27; // rcx
  struct IBindCtx *v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // r9
  unsigned int v32; // ecx
  HKEY v33; // r9
  LPITEMIDLIST v34; // r13
  void *v35; // r10
  __int64 v36; // rax
  void *v37; // rcx
  int v39; // [rsp+30h] [rbp-41h]
  int v40; // [rsp+34h] [rbp-3Dh]
  struct _ITEMIDLIST_RELATIVE *v42; // [rsp+40h] [rbp-31h]
  LPITEMIDLIST pv; // [rsp+48h] [rbp-29h]
  __int64 v44; // [rsp+50h] [rbp-21h] BYREF
  __int64 v45; // [rsp+58h] [rbp-19h] BYREF
  __int16 v46; // [rsp+60h] [rbp-11h] BYREF
  __int64 v47; // [rsp+68h] [rbp-9h]

  v5 = (CMenuSFToolbar *)((char *)this - 376);
  v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  *a5 = 0LL;
  v10 = v9;
  SubMenu = -2147023728;
  if ( v9 )
  {
    if ( (*((_BYTE *)v9 + 12) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v9, a3, a4, a5);
      if ( SubMenu < 0 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
        if ( !v12 )
        {
          v13 = (_QWORD *)*((_QWORD *)v10 + 3);
          v14 = v13 ? (const struct _ITEMID_CHILD *)*v13 : 0LL;
          v15 = CMenuSFToolbar::CallCB(v5, v14, 8u, (__int64)a4, (__int64)a5);
          SubMenu = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v39 = 1;
            if ( v15 )
            {
              SubMenu = -2147467259;
              v17 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              v18 = v17 ? CMenuBand::CMenuBand(v17) : 0LL;
              v19 = (struct IShellMenu *)(((unsigned __int64)v18 + 112) & -(__int64)(v18 != 0LL));
              if ( v19 )
              {
                v20 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v20 )
                  v21 = *v20;
                else
                  v21 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(
                                     (CMenuSFToolbar *)((char *)this - 376),
                                     v21,
                                     8u,
                                     (__int64)&IID_IShellMenuCallback,
                                     (__int64)&v44) == 1 )
                {
                  v22 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v44 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                }
                v23 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v23 )
                  v24 = *v23;
                else
                  v24 = 0LL;
                v42 = v24;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v24);
                v40 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                v26 = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v24);
                v27 = *((_QWORD *)this - 20);
                v45 = 0LL;
                pv = v26;
                SubMenu = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 40LL))(
                            v27,
                            v24,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v45);
                if ( (unsigned int)SHGetAttributesWithBindCtx(
                                     *((IShellFolder **)this - 20),
                                     (const ITEMIDLIST *)v42,
                                     v28,
                                     536936448) == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v29 = 0LL;
                  v30 = v40 & 0xBFFFFFFF;
                  v44 = 0LL;
                  v39 = 0;
                }
                else
                {
                  v29 = v44;
                  v30 = v40;
                }
                v31 = a2;
                v32 = *(_DWORD *)(*((_QWORD *)this + 5) + 244LL);
                if ( v32 != -1 )
                  v31 = v32;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v19->lpVtbl->Initialize)(
                  v19,
                  v29,
                  0xFFFFFFFFLL,
                  v31,
                  v30);
                if ( v45 )
                {
                  v33 = Key;
                  v34 = pv;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPITEMIDLIST, HKEY, int))v19->lpVtbl->SetShellFolder)(
                              v19,
                              v45,
                              pv,
                              v33,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v19->lpVtbl->QueryInterface)(
                                v19,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                }
                else
                {
                  v34 = pv;
                }
                CoTaskMemFree(v34);
                CMenuToolbarBase::_SetMenuBand(this, v19);
                ((void (__fastcall *)(struct IShellMenu *))v19->lpVtbl->Release)(v19);
                if ( v44 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                v16 = v39;
              }
            }
            v35 = *a5;
            if ( *a5 )
            {
              if ( v16 )
              {
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
                v35 = *a5;
              }
              v46 = 13;
              v47 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(v35, &CLSID_MenuBand, 17LL, 0LL, &v46, 0LL);
              v36 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v36 + 272) )
              {
                v46 = 0x4000;
                v37 = *a5;
                v47 = *(_QWORD *)(v36 + 272);
                IUnknown_Exec(v37, &CLSID_MenuBand, 18LL, 0LL, &v46, 0LL);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v10);
  }
  return (unsigned int)SubMenu;
}
