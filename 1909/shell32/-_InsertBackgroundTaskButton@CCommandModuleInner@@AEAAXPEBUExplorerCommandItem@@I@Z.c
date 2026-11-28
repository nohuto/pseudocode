/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18032AE18
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800F13C0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800F1668 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800F190C (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800F21D4 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800F299C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800FB784 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x180329B38 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18032A948 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 */

void __fastcall CCommandModuleInner::_InsertBackgroundTaskButton(
        CCommandModuleInner *this,
        const struct ExplorerCommandItem *a2,
        int a3)
{
  unsigned int v5; // r15d
  int i; // esi
  struct _DPA *v7; // rcx
  int v8; // eax
  const ITEMIDLIST **Ptr; // rdi
  __int64 v10; // rax
  unsigned int v11; // eax
  CSplitButton *v12; // rax
  CSplitButton *v13; // r14
  struct DirectUI::Element *v14; // rdx
  unsigned int *v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v17; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 68) == a3 && (int)_GetCommandFolder((struct IShellFolder **)&punk) >= 0 )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 36) >> 64)));
    CCommandModuleInner::_GetDisplayedAndTotalCommands(this, 0LL, &v16, (int *)&v17);
    v5 = v16 - (_DWORD)v17 + 3;
    for ( i = 0; ; ++i )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 30);
      v8 = v7 ? *(_DWORD *)v7 : 0;
      if ( i >= v8 )
        break;
      Ptr = (const ITEMIDLIST **)g_pfn_DPA_GetPtr(v7, i);
      v10 = (__int64)Ptr[1] - *(_QWORD *)a2;
      if ( !v10 )
        v10 = (__int64)Ptr[2] - *((_QWORD *)a2 + 1);
      if ( !v10 )
      {
        if ( (*((_BYTE *)a2 + 20) & 2) != 0 )
          goto LABEL_21;
        v12 = (CSplitButton *)element_cast<CSplitButton>((__int64)Ptr[3]);
        v13 = v12;
        if ( v12 )
        {
          if ( (int)CSplitButton::SetItem(
                      v12,
                      punk,
                      *Ptr,
                      (struct _GUID *)a2,
                      (struct IServiceProvider *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))) >= 0 )
          {
            CSplitButton::SetEvaluatingAsyncState(v13, 0);
            break;
          }
          CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        if ( (int)CCommandModuleInner::_CreateButton(
                    (IUnknown **)this,
                    (struct IShellFolder *)punk,
                    (const struct _ITEMID_CHILD *)*Ptr,
                    a2,
                    (struct DirectUI::Element **)this,
                    v15,
                    &v17) >= 0 )
        {
          v14 = v17;
          Ptr[3] = (const ITEMIDLIST *)v17;
          if ( (int)DirectUI::Element::Insert(this, v14, v5) < 0 )
LABEL_21:
            CCommandModuleInner::_DestroyButton((HDPA *)this, i);
        }
        break;
      }
      v11 = v5 + 1;
      if ( !Ptr[3] )
        v11 = v5;
      v5 = v11;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
