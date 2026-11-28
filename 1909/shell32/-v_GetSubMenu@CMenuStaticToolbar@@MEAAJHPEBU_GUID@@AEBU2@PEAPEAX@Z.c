/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527A40
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ @ 0x18003A5FC (--0CMenuBand@@QEAA@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180089244 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x18051F2CC (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x180526F4C (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        unsigned int a2,
        GUID *guidService,
        const struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r15
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  __int64 v14; // rax
  HMENU v15; // rcx
  CMenuBand *v16; // rax
  CMenuBand *v17; // rcx
  __int64 v18; // rdi
  HMENU v19; // rdx
  __int64 v20; // r9
  unsigned int v21; // ecx
  __int64 v22; // rdx
  IUnknown *v23; // rdi
  void *v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-81h]
  __int16 v27; // [rsp+30h] [rbp-71h] BYREF
  __int64 v28; // [rsp+38h] [rbp-69h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  *ppvOut = 0LL;
  v10 = v9;
  if ( v9 )
  {
    v11 = *v9;
    if ( *v9 )
    {
      if ( guidService )
        Service = IUnknown_QueryService(v11, guidService, a4, ppvOut);
      else
        Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v11->lpVtbl->QueryInterface)(
                    v11,
                    a4,
                    ppvOut);
      v13 = Service;
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 < 0 && ((_BYTE)v10[1] & 8) != 0 )
    {
      v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
        v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
      if ( !v14 )
      {
        HIDWORD(v26) = HIDWORD(ppvOut);
        v13 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u);
        if ( v13 )
        {
          v13 = -2147024882;
          memset_0(&mii, 0, sizeof(mii));
          v15 = this[40];
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(v15, a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v16 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              v17 = v16 ? CMenuBand::CMenuBand(v16) : 0LL;
              v18 = ((unsigned __int64)v17 + 112) & -(__int64)(v17 != 0LL);
              if ( v18 )
              {
                v19 = this[5];
                v20 = a2;
                LODWORD(v26) = 0x10000000;
                v21 = *((_DWORD *)v19 + 61);
                v22 = *((_QWORD *)v19 + 36);
                if ( v21 != -1 )
                  v20 = v21;
                v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v18 + 24LL))(
                        v18,
                        v22,
                        a2,
                        v20,
                        v26);
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, HMENU, HMENU, __int64))(*(_QWORD *)v18 + 56LL))(
                          v18,
                          mii.hSubMenu,
                          this[37],
                          268435457LL);
                  if ( v13 >= 0 )
                    v13 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v18)(v18, a4, ppvOut);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
            }
          }
        }
        v23 = (IUnknown *)*ppvOut;
        if ( *ppvOut )
        {
          SafeRelease<IItemCollection>((__int64 *)v10);
          *v10 = v23;
          ((void (__fastcall *)(IUnknown *))v23->lpVtbl->AddRef)(v23);
          v27 = 13;
          v28 = *((_QWORD *)this[5] + 35);
          IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 17LL, 0LL, &v27, 0LL);
          v24 = *ppvOut;
          v27 = 0x4000;
          v28 = *((_QWORD *)this[5] + 34);
          IUnknown_Exec(v24, &CLSID_MenuBand, 18LL, 0LL, &v27, 0LL);
          CMenuToolbarBase::_SetMenuBand((CMenuToolbarBase *)this, (struct IShellMenu *)*ppvOut);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v13;
}
