/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800F1D44
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800F1BB0 (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800505C0 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x1800BCC54 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800F1668 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800F190C (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800F1F44 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800F204C (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800F208C (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800F21D4 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800F2210 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800F2838 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x180329B38 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x180329DB4 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18032A948 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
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
  int v26; // eax
  __int64 v27; // rdx
  struct _DPA *v28; // rcx
  int v29; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v31; // rax
  CSplitButton *v32; // r14
  struct _ITEMID_CHILD *v33; // rcx
  struct _GUID *v34; // [rsp+28h] [rbp-89h]
  struct DirectUI::Element *v36; // [rsp+58h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v37; // [rsp+60h] [rbp-51h] BYREF
  struct IFrameWorkItem *v38; // [rsp+68h] [rbp-49h] BYREF
  struct IExplorerCommand *v39; // [rsp+70h] [rbp-41h] BYREF
  struct _GUID v40; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+88h] [rbp-29h]
  char v42; // [rsp+8Ch] [rbp-25h]
  LPVOID pv; // [rsp+90h] [rbp-21h]
  LPVOID v44; // [rsp+98h] [rbp-19h]

  BindToObject = a2->lpVtbl->BindToObject;
  v37 = a3;
  v38 = (struct IFrameWorkItem *)a6;
  inserted = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))BindToObject)(
               a2,
               a3,
               0LL,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v39);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v40.Data1 = 0;
  v40.Data2 = 0;
  memset_0(&v40.Data3, 0, 0x2AuLL);
  v12 = ExplorerCommandItem::Init(
          (ExplorerCommandItem *)&v40,
          v39,
          (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
          a4,
          0);
  v13 = 0LL;
  inserted = v12;
  if ( v12 < 0 || (v42 & 2) != 0 )
  {
    if ( v12 != -2147483638
      || (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)&v37) < 0 )
    {
      goto LABEL_18;
    }
    v26 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 36) + 16LL),
            a3,
            v39,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL)),
            &v40,
            *((HWND *)this + 33),
            *((_DWORD *)this + 68),
            &v38);
    v27 = 0LL;
    if ( v26 < 0 )
    {
LABEL_50:
      (*(void (__fastcall **)(struct _ITEMID_CHILD *, __int64))(*(_QWORD *)v37 + 16LL))(v37, v27);
      goto LABEL_18;
    }
    if ( !*a6 && !*a7 )
    {
      v28 = (struct _DPA *)*((_QWORD *)this + 30);
      v29 = v28 ? *(_DWORD *)v28 : 0;
      if ( *a5 < v29 )
      {
        Ptr = g_pfn_DPA_GetPtr(v28, *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))a2->lpVtbl->CompareIDs)(
                a2,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v31 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v32 = v31;
          if ( v31 )
          {
            DirectUI::Element::SetEnabled(v31, 0);
            CSplitButton::SetEvaluatingAsyncState(v32, 1);
LABEL_49:
            v33 = v37;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v33 + 24LL))(
                         v33,
                         v38,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v38 + 16LL))(v38);
            goto LABEL_50;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v40, 0LL, *a5);
    goto LABEL_49;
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
            v37,
            *v22);
    if ( v23 < 0 || (__int16)v23 > 0 )
    {
      CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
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
      if ( (*((_DWORD *)v25 + 58) != 0) != ((v41 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v25,
                         (IUnknown *)a2,
                         (const ITEMIDLIST *)v37,
                         &v40,
                         (struct IServiceProvider *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
        *a7 = 1;
LABEL_8:
        v17 = v37;
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    a2,
                    v37,
                    (const struct ExplorerCommandItem *)&v40,
                    (struct DirectUI::Element **)this,
                    &v34->Data1,
                    &v36) >= 0 )
        {
          v18 = v36;
          if ( CCommandModuleInner::_AddTrackedElement(this, v17, &v40, v36, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v18, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v40, v18) < 0 )
          {
            CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
          }
        }
        v14 = 1;
        *(_DWORD *)v38 = 1;
        goto LABEL_13;
      }
    }
    if ( *(_DWORD *)v38 )
    {
      DirectUI::Element::Remove(this, (struct DirectUI::Element *)v22[3]);
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v40, (struct DirectUI::Element *)v22[3]);
    }
LABEL_13:
    v19 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v20 = IsRightSideCommand(&v40);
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
  CCommandModuleInner::_DestroyButton((HDPA *)this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v19);
LABEL_17:
  ++*a5;
LABEL_18:
  ((void (__fastcall *)(struct IExplorerCommand *, __int64))v39->lpVtbl->Release)(v39, v13);
  CoTaskMemFree(pv);
  CoTaskMemFree(v44);
  return (unsigned int)inserted;
}
