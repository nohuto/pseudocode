/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800CDA90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x1800B9308 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x1800CDCA0 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int *v3; // rax
  int v4; // ebx
  int v5; // edi
  int *v6; // rax
  int v7; // edi
  int v8; // ebx
  const struct MODULEENTRY *ItemPtr; // rax
  const struct MODULEENTRY *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v12) >= 0 )
  {
    psz[0] = 0LL;
    psz[1] = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v12 + 40LL))(v12, psz) >= 0 )
    {
      v3 = *(int **)(a2 + 232);
      if ( v3 )
        v4 = *v3;
      else
        v4 = 0;
      v5 = 0;
      if ( v4 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v5);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr) )
            break;
          if ( ++v5 >= v4 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        v5 = -1;
      }
      if ( v5 == -1 )
      {
        v6 = *(int **)(a2 + 224);
        if ( v6 )
          v7 = *v6;
        else
          v7 = 0;
        v8 = 0;
        if ( v7 <= 0 )
          goto LABEL_11;
        while ( 1 )
        {
          v10 = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 224), v8);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v10) )
            break;
          if ( ++v8 >= v7 )
            goto LABEL_11;
        }
        if ( v8 == -1 )
        {
LABEL_11:
          if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 24LL))(v12, &punk) >= 0 )
          {
            (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v12 + 32LL))(v12, punk);
            ppunk[0] = 0LL;
            ppunk[1] = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
              *(_OWORD *)ppunk = 0LL;
            CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
      else
      {
        v11 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v5);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v11[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, v11);
        g_pfn_DSA_DeleteItem(*(HDSA *)(a2 + 232), v5);
      }
      CDUIViewFrame::_ModuleEntryClearCB(psz, 0LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
