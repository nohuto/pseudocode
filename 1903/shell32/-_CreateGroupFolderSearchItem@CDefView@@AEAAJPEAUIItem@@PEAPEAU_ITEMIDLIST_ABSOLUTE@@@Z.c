/*
 * XREFs of ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D40F8
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801CB640 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x1800182EC (PropVariantToIDList.c)
 *     FindIDListbyFilterFlags @ 0x18002B2C0 (FindIDListbyFilterFlags.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801C7BF8 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1801C8434 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801D4580 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

__int64 __fastcall CDefView::_CreateGroupFolderSearchItem(
        CDefView *this,
        struct IItem *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int IDListbyFilterFlags; // ebx
  struct ICompositionProcessor *v6; // rdx
  __int64 v7; // rdx
  IUnknown *v8; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  IUnknown *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  IUnknown *v14; // rcx
  IUnknown *v15; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v16; // rax
  ITEMIDLIST *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-51h] BYREF
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25[2]; // [rsp+60h] [rbp-29h] BYREF
  GUID v26; // [rsp+70h] [rbp-19h] BYREF
  GUID v27; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp+Fh] BYREF

  *(_QWORD *)&pvar.vt = 0LL;
  *a3 = 0LL;
  *(_OWORD *)&pvar.decVal.Lo32 = 0uLL;
  IDListbyFilterFlags = 0;
  if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &PKEY_StartMenu_GroupItem,
         &pvar,
         v28) >= 0 )
  {
    pidl = 0LL;
    IDListbyFilterFlags = PropVariantToIDList(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( IDListbyFilterFlags >= 0 )
    {
      ppv = 0LL;
      IDListbyFilterFlags = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = IsAutoList((struct IShellItem *)ppv, v6, (int *)&punk);
        if ( IDListbyFilterFlags >= 0 )
        {
          if ( (_DWORD)punk )
          {
            v8 = (IUnknown *)*((_QWORD *)this + 91);
            punk = 0LL;
            if ( (int)FindIDListbyFilterFlags(v8, v7, 0LL, &punk) >= 0 )
              IUnknown_Set((IUnknown **)this + 138, punk);
            v9 = (struct _ITEMIDLIST_ABSOLUTE *)pidl;
            v10 = punk;
            pidl = 0LL;
            *a3 = v9;
            if ( v10 )
              ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
          }
          else
          {
            v25[0] = 0LL;
            IDListbyFilterFlags = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    0LL,
                                    &BHID_SFObject,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    v25);
            if ( IDListbyFilterFlags >= 0 )
            {
              v24 = 0LL;
              v26 = FOLDERTYPEID_Generic;
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v25[0])(
                     v25[0],
                     &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                     &v24) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v24 + 24LL))(v24, &v26);
              v11 = *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 - *(_QWORD *)&v26.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelCategory.Data1 == *(_QWORD *)&v26.Data1 )
                v11 = *(_QWORD *)FOLDERTYPEID_ControlPanelCategory.Data4 - *(_QWORD *)v26.Data4;
              if ( !v11 )
                goto LABEL_20;
              v12 = *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 - *(_QWORD *)&v26.Data1;
              if ( *(_QWORD *)&FOLDERTYPEID_ControlPanelClassic.Data1 == *(_QWORD *)&v26.Data1 )
                v12 = *(_QWORD *)FOLDERTYPEID_ControlPanelClassic.Data4 - *(_QWORD *)v26.Data4;
              if ( v12 )
              {
                v27 = v26;
                IDListbyFilterFlags = CDefView::_CreateSearchOnAnyFolder(this, ppv, &v27, &PKEY_Null, 2, a3);
              }
              else
              {
LABEL_20:
                *(_QWORD *)&v27.Data1 = 0LL;
                IDListbyFilterFlags = (**(__int64 (__fastcall ***)(void *, GUID *, GUID *))ppv)(
                                        ppv,
                                        &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                        &v27);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)&v27.Data1 + 40LL))(
                                          *(_QWORD *)&v27.Data1,
                                          &pv);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    v14 = (IUnknown *)*((_QWORD *)this + 91);
                    v23 = 0LL;
                    IDListbyFilterFlags = FindIDListbyFilterFlags(v14, v13, 0LL, &v23);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      v15 = v23;
                      punk = 0LL;
                      CoTaskMemFree(0LL);
                      IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))v15->lpVtbl[2].Release)(
                                              v15,
                                              0LL,
                                              &punk);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        v16 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)pv, -1091633130, (WCHAR *)punk);
                        *a3 = v16;
                        pv = 0LL;
                        IDListbyFilterFlags = v16 == 0LL ? 0x8007000E : 0;
                      }
                      CoTaskMemFree(punk);
                    }
                    CoTaskMemFree(pv);
                    if ( v23 )
                      ((void (__fastcall *)(IUnknown *))v23->lpVtbl->Release)(v23);
                  }
                }
                if ( *(_QWORD *)&v27.Data1 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v27.Data1 + 16LL))(*(_QWORD *)&v27.Data1);
              }
              if ( v24 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v25);
          }
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    v17 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v17);
  }
  PropVariantClear(&pvar);
  return (unsigned int)IDListbyFilterFlags;
}
