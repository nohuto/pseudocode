/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180551F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x1800A017C (--0CMenuBand@@QEAA@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1800A0C54 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1805496EC (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x180551478 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuStaticToolbar::v_GetSubMenu(
        HMENU *this,
        unsigned int a2,
        GUID *guidService,
        const struct _GUID *a4,
        void **ppvOut)
{
  IUnknown **v9; // rax
  IUnknown **v10; // r13
  IUnknown *v11; // rcx
  HRESULT Service; // eax
  int v13; // ebx
  __int64 v14; // rax
  CMenuBand *v15; // rax
  CMenuBand *v16; // rcx
  __int64 v17; // rdi
  HMENU v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // r9
  IUnknown *v21; // rdi
  __int64 v23; // [rsp+20h] [rbp-81h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-51h] BYREF

  v9 = (IUnknown **)CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)this, a2);
  v10 = v9;
  *ppvOut = 0LL;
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
        HIDWORD(v23) = HIDWORD(ppvOut);
        v13 = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 7u);
        if ( v13 )
        {
          v13 = -2147024882;
          memset_0(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 6;
          if ( GetMenuItemInfoW(this[40], a2, 0, &mii) )
          {
            if ( mii.hSubMenu )
            {
              v15 = (CMenuBand *)operator new(0x160uLL);
              v16 = v15 ? CMenuBand::CMenuBand(v15) : 0LL;
              v17 = ((unsigned __int64)v16 + 112) & -(__int64)(v16 != 0LL);
              if ( v17 )
              {
                v18 = this[5];
                v19 = *((_DWORD *)v18 + 61);
                v20 = a2;
                if ( v19 != -1 )
                  v20 = v19;
                LODWORD(v23) = 0x10000000;
                v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v17 + 24LL))(
                        v17,
                        *((_QWORD *)v18 + 36),
                        a2,
                        v20,
                        v23);
                if ( v13 >= 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(__int64, HMENU, HMENU, __int64))(*(_QWORD *)v17 + 56LL))(
                          v17,
                          mii.hSubMenu,
                          this[37],
                          268435457LL);
                  if ( v13 >= 0 )
                    v13 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v17)(v17, a4, ppvOut);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
          }
        }
        v21 = (IUnknown *)*ppvOut;
        if ( *ppvOut )
        {
          SafeRelease<IShellView>((__int64 *)v10);
          *v10 = v21;
          ((void (__fastcall *)(IUnknown *))v21->lpVtbl->AddRef)(v21);
          IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 17LL);
          IUnknown_Exec(*ppvOut, &CLSID_MenuBand, 18LL);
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
