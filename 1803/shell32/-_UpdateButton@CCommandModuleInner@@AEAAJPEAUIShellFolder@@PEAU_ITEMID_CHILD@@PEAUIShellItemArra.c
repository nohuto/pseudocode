/*
 * XREFs of ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C4EB4
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C4D1C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x18006C168 (-IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009FF28 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800C4528 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800C5180 (-ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800C51FC (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800C525C (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800C5520 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800C55B8 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C62B0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800C6B34 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800C6D2C (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1800DDB78 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@IPEAPEAUIFrameWorkItem@@@Z @ 0x1802C6AA4 (-CGetCommandStateTask_Create@@YAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAU.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1802C7508 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_UpdateButton(
        CCommandModuleInner *this,
        IUnknown *punk,
        struct _ITEMID_CHILD *a3,
        struct IShellItemArray *a4,
        int *a5,
        int *a6,
        int *a7)
{
  struct IUnknownVtbl *lpVtbl; // rax
  struct IShellFolder *v11; // r12
  ULONG (__stdcall *Release)(IUnknown *); // rax
  int v13; // eax
  int inserted; // r14d
  int v15; // eax
  __int64 v16; // rdx
  struct _DPA *v17; // rcx
  int v18; // eax
  DirectUI::Element *v19; // r12
  bool v20; // r12
  int v21; // eax
  struct IFrameWorkItem *v23; // rax
  struct IShellFolderVtbl *v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  CSplitButton *v27; // r10
  struct IFrameWorkItem *v28; // r14
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  struct _DPA *v32; // rcx
  int v33; // eax
  _QWORD *Ptr; // r14
  DirectUI::Element *v35; // rax
  CSplitButton *v36; // r14
  void *v37; // rcx
  struct _GUID *v38; // [rsp+28h] [rbp-99h]
  struct DirectUI::Element *v39; // [rsp+58h] [rbp-69h] BYREF
  IUnknown *v40; // [rsp+60h] [rbp-61h]
  void *v41; // [rsp+68h] [rbp-59h] BYREF
  struct IFrameWorkItem *v42; // [rsp+70h] [rbp-51h] BYREF
  struct IExplorerCommand *v43; // [rsp+78h] [rbp-49h] BYREF
  struct _GUID v44; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-31h]
  char v46; // [rsp+94h] [rbp-2Dh]
  LPVOID pv; // [rsp+98h] [rbp-29h]
  LPVOID v48; // [rsp+A0h] [rbp-21h]

  lpVtbl = punk->lpVtbl;
  v11 = (struct IShellFolder *)punk;
  v40 = punk;
  Release = lpVtbl[1].Release;
  if ( (char *)Release == (char *)CCommandFolder::BindToObject )
    v13 = CCommandFolder::BindToObject(
            (CCommandFolder *)punk,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            (void **)&v43);
  else
    v13 = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, _QWORD, GUID *, struct IExplorerCommand **))Release)(
            punk,
            a3,
            0LL,
            &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
            &v43);
  inserted = v13;
  if ( v13 < 0 )
    return (unsigned int)inserted;
  v44.Data1 = 0;
  v44.Data2 = 0;
  memset_0(&v44.Data3, 0, 0x2AuLL);
  v15 = ExplorerCommandItem::Init(
          &v44,
          v43,
          (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
          a4,
          0);
  v16 = 0LL;
  inserted = v15;
  if ( v15 < 0 || (v46 & 2) != 0 )
  {
    if ( v15 != -2147483638 )
      goto LABEL_20;
    v29 = IUnknown_QueryServiceObject(
            *((struct IUnknown **)this + 26),
            &IID_IFrameManager,
            &OID_FrameTaskManager,
            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
            &v41);
    if ( v29 < 0 )
      goto LABEL_20;
    v30 = CGetCommandStateTask_Create(
            (struct IShellFolder *)(*((_QWORD *)this + 35) + 16LL),
            a3,
            v43,
            a4,
            (struct IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL)),
            &v44,
            *((HWND *)this + 32),
            *((_DWORD *)this + 66),
            &v42);
    v31 = 0LL;
    if ( v30 < 0 )
    {
LABEL_55:
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v41 + 16LL))(v41, v31);
      goto LABEL_20;
    }
    if ( !*a6 && !*a7 )
    {
      v32 = (struct _DPA *)*((_QWORD *)this + 29);
      v33 = v32 ? *(_DWORD *)v32 : 0;
      if ( *a5 < v33 )
      {
        Ptr = g_pfn_DPA_GetPtr(v32, *a5);
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))v11->lpVtbl->CompareIDs)(
                v11,
                0x10000000LL,
                a3,
                *Ptr) )
        {
          v35 = (DirectUI::Element *)element_cast<CSplitButton>(Ptr[3]);
          v36 = v35;
          if ( v35 )
          {
            DirectUI::Element::SetEnabled(v35, 0);
            CSplitButton::SetEvaluatingAsyncState(v36, 1);
LABEL_54:
            v37 = v41;
            ++*a5;
            inserted = (*(__int64 (__fastcall **)(void *, struct IFrameWorkItem *, void *, _QWORD))(*(_QWORD *)v37 + 24LL))(
                         v37,
                         v42,
                         &TOID_DVGetCommandState,
                         0LL);
            (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v42 + 16LL))(v42);
            goto LABEL_55;
          }
          CCommandModuleInner::_DestroyButton(this, *a5);
        }
      }
    }
    CCommandModuleInner::_AddTrackedElement(this, a3, &v44, 0LL, *a5);
    goto LABEL_54;
  }
  LODWORD(v41) = 0;
  while ( 1 )
  {
    v17 = (struct _DPA *)*((_QWORD *)this + 29);
    if ( v17 )
      v18 = *(_DWORD *)v17;
    else
      v18 = 0;
    if ( *a5 >= v18 )
      goto LABEL_10;
    v23 = (struct IFrameWorkItem *)g_pfn_DPA_GetPtr(v17, *a5);
    v24 = v11->lpVtbl;
    v42 = v23;
    v25 = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, struct _ITEMID_CHILD *, _QWORD))v24->CompareIDs)(
            v11,
            0x10000000LL,
            a3,
            *(_QWORD *)v23);
    if ( v25 < 0 || (__int16)v25 > 0 )
    {
      CCommandModuleInner::_DestroyButton(this, *a5);
      *a7 = 1;
      goto LABEL_15;
    }
    if ( (v25 & 0x8000u) != 0 )
      goto LABEL_10;
    v26 = *((_QWORD *)v42 + 3);
    if ( !v26 )
      goto LABEL_15;
    LODWORD(v41) = 1;
    v27 = (CSplitButton *)element_cast<CSplitButton>(v26);
    if ( v27 )
    {
      if ( (*((_DWORD *)v27 + 56) != 0) != ((v45 >> 1) & 1)
        || (inserted = CSplitButton::SetItem(
                         v27,
                         (IUnknown *)v11,
                         a3,
                         &v44,
                         (IUnknown *)((*((_QWORD *)this + 35) + 16LL) & -(__int64)(*((_QWORD *)this + 35) != 0LL))),
            inserted < 0) )
      {
        CCommandModuleInner::_DestroyButton(this, *a5);
        *a7 = 1;
LABEL_10:
        if ( (int)CCommandModuleInner::_CreateButton(
                    this,
                    v11,
                    a3,
                    (const struct ExplorerCommandItem *)&v44,
                    (struct DirectUI::Element **)this,
                    &v38->Data1,
                    &v39) >= 0 )
        {
          v19 = v39;
          if ( CCommandModuleInner::_AddTrackedElement(this, a3, &v44, v39, *a5) < 0 )
          {
            DirectUI::Element::Destroy(v19, 1);
          }
          else if ( CCommandModuleInner::_InsertButtonToBand(this, &v44, v19) < 0 )
          {
            CCommandModuleInner::_DestroyButton(this, *a5);
          }
        }
        LODWORD(v41) = 1;
        *a6 = 1;
        goto LABEL_15;
      }
    }
    if ( *a6 )
    {
      v28 = v42;
      DirectUI::Element::Remove(this, *((struct DirectUI::Element **)v42 + 3));
      inserted = CCommandModuleInner::_InsertButtonToBand(this, &v44, *((struct DirectUI::Element **)v28 + 3));
    }
LABEL_15:
    v20 = CCommandModuleInner::IsInAppHostedView((IUnknown **)this);
    v21 = IsRightSideCommand(&v44);
    v16 = 0LL;
    if ( v20 )
      break;
    if ( v21 )
    {
      CCommandModuleInner::ToggleHelpButton(this, 0);
      v16 = 0LL;
    }
LABEL_18:
    if ( (_DWORD)v41 )
      goto LABEL_19;
    v11 = (struct IShellFolder *)v40;
  }
  if ( !v21 )
    goto LABEL_18;
  CCommandModuleInner::_DestroyButton(this, *a5);
  *a7 = 1;
  CCommandModuleInner::ToggleHelpButton(this, v20);
LABEL_19:
  ++*a5;
LABEL_20:
  ((void (__fastcall *)(struct IExplorerCommand *, __int64))v43->lpVtbl->Release)(v43, v16);
  CoTaskMemFree(pv);
  CoTaskMemFree(v48);
  return (unsigned int)inserted;
}
