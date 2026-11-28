/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800DE630
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800DE490 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18009225C (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009ECC4 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800DCC48 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800DE388 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800DE90C (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800DEAA4 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800DEAE4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800DEC2C (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800DEF94 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800DF590 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1801091B8 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180324740 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803252F4 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  HRESULT (__stdcall *BindToObject)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rax
  int inserted; // r14d
  int v12; // eax
  __int64 v13; // rdx
  int v14; // r13d
  struct _DPA *v15; // rcx
  int v16; // eax
  struct _ITEMID_CHILD *v17; // r13
  DirectUI::Element *v18; // r15
  bool v19; // r15
  int v20; // eax
  _QWORD *v22; // r15
  int v23; // eax
  __int64 v24; // rcx
  CSplitButton *v25; // r10
  int ServiceObject; // eax
  int v27; // eax
  __int64 v28; // rdx
  struct _DPA *v29; // rcx
  int v30; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v32; // rax
  CSplitButton *v33; // r14
  struct _ITEMID_CHILD *v34; // rcx
  struct _GUID *v35; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v37; // [rsp+58h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v38; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v39; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v40; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v41; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v42; // [rsp+88h] [rbp-29h]
  char v43; // [rsp+8Ch] [rbp-25h]
  LPVOID pv; // [rsp+90h] [rbp-21h]
  LPVOID v45; // [rsp+98h] [rbp-19h]

  BindToObject = a2->lpVtbl->BindToObject;
  v38 = a3;
  v39 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v40);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v41.Data1 = 0;
  v41.Data2 = 0;
  memset_0(&v41.Data3, 0, 0x2AuLL);
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v41,
          v40,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  v13 = 0LL;
  inserted = v12;
  if ( v12 < 0 || (v43 & 2) != 0 )
  {
    if ( v12 != -2147483638 )
      goto LABEL_18;
    ServiceObject = IUnknown_QueryServiceObject(
                      *((struct IUnknown **)this + 27),
                      &IID_IFrameManager,
                      &OID_FrameTaskManager,
                      &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                      (void **)&v38);
    if ( ServiceObject < 0 )
      goto LABEL_18;
    v27 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            a3,
            v40,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
            &v41,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            &v39);
    v28 = 0LL;
    if ( v27 < 0 )
    {
LABEL_51:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *, __int64))(*(_QWORD *)v38 + 16LL))(v38, v28);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v29 = (struct _DPA *)*((_QWORD *)this + 30);
      v30 = v29 ? *(_DWORD *)v29 : 0;
      if ( *a5 < v30 )
      {
        Ptr = g_pfn_DPA_GetPtr(v29, *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v32 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v33 = v32;
          if ( v32 )
          {
            DirectUI::Element::SetEnabled(v32, 0);
            CSplitButton::SetEvaluatingAsyncState(v33, 1);
LABEL_50:
            v34 = v38;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v34 + 24LL))(
                         v34,
                         v39,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v39 + 16LL))(v39);
            goto LABEL_51;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v41, 0LL, *a5);
    goto LABEL_50;
  }
  v14 = 0;
  while ( 1 )
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 30);
    if ( v15 )
      v16 = *(_DWORD *)v15;
    else
      v16 = 0;
    if ( *a5 >= v16 )
      goto LABEL_8;
    v22 = g_pfn_DPA_GetPtr(v15, *a5);
    v23 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
            a2,
            0x10000000LL,
            v38,
            *v22);
    if ( v23 < 0 || (__int16)v23 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_13;
    }
    if ( (v23 & 0x8000u) != 0 )
      goto LABEL_8;
    v24 = v22[3];
    if ( !v24 )
      goto LABEL_13;
    v14 = 1;
    v25 = (CSplitButton *)element_cast<CSplitButton>(v24);
    if ( v25 )
    {
      if ( (*((_DWORD *)v25 + 58) != 0) != ((v42 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v25,
                         (IUnknown *)a2,
                         v38,
                         (const struct ExplorerCommandItem *)&v41,
                         (struct IServiceProvider *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_8:
        v17 = v38;
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    v38,
                    (const struct ExplorerCommandItem *)&v41,
                    (struct DirectUI::Element **)this,
                    &v35->Data1,
                    &v37) >= 0 )
        {
          v18 = v37;
          if ( CCommandModuleInner::_AddTrackedElement(this, v17, &v41, v37, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v18, 1);
          }
          else if ( (int)CCommandModuleInner::_InsertButtonToBand(this, &v41, v18) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        v14 = 1;
        *(_DWORD *)v39 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v39 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v22[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v41, (struct DirectUI::Element *)v22[3]);
    }
LABEL_13:
    v19 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v20 = IsRightSideCommand(&v41);
    v13 = 0LL;
    if ( !v19 )
    {
      if ( v20 )
      {
        CCommandModuleInner::ToggleHelpButton(this, 0);
        v13 = 0LL;
      }
      goto LABEL_16;
    }
    if ( v20 )
      break;
LABEL_16:
    if ( v14 )
      goto LABEL_17;
  }
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v19);
LABEL_17:
  ++*a5;
LABEL_18:
  ((void (__fastcall *)(struct IExplorerCommand *, __int64))v40->lpVtbl->Release)(v40, v13);
  CoTaskMemFree(pv);
  CoTaskMemFree(v45);
  return (unsigned int)inserted;
}
