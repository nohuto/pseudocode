/*
 * XREFs of ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18006B540
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180069740 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x18006B190 (-_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z.c)
 *     ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x18006B4D4 (-_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z.c)
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006E4A0 (-CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006E590 (-CreateInnerObject@CInfoBarHostModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006E5B0 (-CreateInnerObject@CCommandModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180071600 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x1800716D0 (-GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180095620 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CreateOrSetInnerObject(struct IUnknown *a1, __int64 a2)
{
  int (*v3)(CFrameModule *__hidden, unsigned __int16 **); // rax
  int ModuleID; // eax
  int *v5; // rax
  int v6; // ebx
  int v7; // edi
  int *v8; // rax
  int v9; // edi
  int v10; // ebx
  int (*v11)(CProperTreeModule *__hidden, struct IUnknown **); // rax
  int v12; // eax
  int (*v13)(CFrameModule *__hidden, struct IUnknown *); // rax
  void (*Release)(void); // rax
  const struct MODULEENTRY *ItemPtr; // rax
  const struct MODULEENTRY *v16; // rax
  _QWORD *v17; // rbx
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  CFrameModule *v19; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR psz[2]; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v19) >= 0 )
  {
    psz[0] = 0LL;
    psz[1] = 0LL;
    v3 = *(int (**)(CFrameModule *__hidden, unsigned __int16 **))(*(_QWORD *)v19 + 40LL);
    if ( v3 == CFrameModule::GetModuleID )
      ModuleID = CFrameModule::GetModuleID(v19, (unsigned __int16 **)psz);
    else
      ModuleID = ((__int64 (__fastcall *)(CFrameModule *, LPCWSTR *))v3)(v19, psz);
    if ( ModuleID >= 0 )
    {
      v5 = *(int **)(a2 + 232);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = 0;
      if ( v6 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v7);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, ItemPtr) )
            break;
          if ( ++v7 >= v6 )
            goto LABEL_8;
        }
      }
      else
      {
LABEL_8:
        v7 = -1;
      }
      if ( v7 == -1 )
      {
        v8 = *(int **)(a2 + 224);
        if ( v8 )
          v9 = *v8;
        else
          v9 = 0;
        v10 = 0;
        if ( v9 <= 0 )
          goto LABEL_13;
        while ( 1 )
        {
          v16 = (const struct MODULEENTRY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 224), v10);
          if ( !CDUIViewFrame::_CompareModuleEntry((const struct MODULEENTRY *)psz, v16) )
            break;
          if ( ++v10 >= v9 )
            goto LABEL_13;
        }
        if ( v10 == -1 )
        {
LABEL_13:
          v11 = *(int (**)(CProperTreeModule *__hidden, struct IUnknown **))(*(_QWORD *)v19 + 24LL);
          if ( v11 == CInfoBarHostModule::CreateInnerObject )
          {
            v12 = CInfoBarHostModule::CreateInnerObject(v19, &punk);
          }
          else if ( v11 == CCommandModule::CreateInnerObject )
          {
            v12 = CCommandModule::CreateInnerObject(v19, &punk);
          }
          else if ( v11 == CProperTreeModule::CreateInnerObject )
          {
            v12 = CProperTreeModule::CreateInnerObject(v19, &punk);
          }
          else
          {
            v12 = ((__int64 (__fastcall *)(CFrameModule *, IUnknown **))v11)(v19, &punk);
          }
          if ( v12 >= 0 )
          {
            v13 = *(int (**)(CFrameModule *__hidden, struct IUnknown *))(*(_QWORD *)v19 + 32LL);
            if ( v13 == CFrameModule::SetInnerObject )
              CFrameModule::SetInnerObject(v19, punk);
            else
              ((void (__fastcall *)(CFrameModule *, IUnknown *))v13)(v19, punk);
            ppunk[0] = 0LL;
            ppunk[1] = 0LL;
            IUnknown_Set(&ppunk[1], punk);
            if ( SHStrDupW(psz[0], (LPWSTR *)ppunk) >= 0 && DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, ppunk) != -1 )
              *(_OWORD *)ppunk = 0LL;
            CDUIViewFrame::_ModuleEntryClearCB(ppunk, 0LL);
            Release = (void (*)(void))punk->lpVtbl->Release;
            if ( (char *)Release == (char *)ElementWrapper::Release )
              ElementWrapper::Release((ElementWrapper *)punk);
            else
              Release();
          }
        }
      }
      else
      {
        v17 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 232), v7);
        (*(void (__fastcall **)(CFrameModule *, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, v17[1]);
        DSA_InsertItem(*(HDSA *)(a2 + 224), 0x7FFFFFFF, v17);
        g_pfn_DSA_DeleteItem(*(HDSA *)(a2 + 232), v7);
      }
      CDUIViewFrame::_ModuleEntryClearCB((struct IUnknown **)psz, 0LL);
    }
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v19 + 16LL))(v19);
  }
}
