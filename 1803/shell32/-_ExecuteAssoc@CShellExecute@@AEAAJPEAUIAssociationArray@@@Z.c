/*
 * XREFs of ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180058DDC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIAssociationList@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIAssociationList@@XZ @ 0x180176078 (--B-$ComPtrRef@V-$ComPtr@UIAssociationList@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUI.c)
 */

__int64 __fastcall CShellExecute::_ExecuteAssoc(
        IUnknown *punkSite,
        int (__fastcall ***a2)(struct IAssociationArray *, GUID *, __int64))
{
  int (__fastcall **v3)(struct IAssociationArray *, GUID *, __int64); // rbx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int (__fastcall **v9)(struct IAssociationArray *, GUID *, __int64); // rbx
  __int64 v10; // rax
  int inited; // ebx
  IUnknown **p_punk; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-18h] BYREF

  punk = 0LL;
  v16 = 0LL;
  v3 = *a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v16);
  if ( (*v3)((struct IAssociationArray *)a2, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, v5) >= 0 )
  {
    v6 = v16;
    p_punk = &punk;
    v7 = *v16;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationList>>::operator IAssociationList * *(&p_punk);
    (*(void (__fastcall **)(_QWORD *, __int64))(v7 + 32))(v6, v8);
  }
  IUnknown_SetSite(punk, punkSite);
  v14 = 0LL;
  v9 = *a2;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v14);
  inited = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64), __int64, struct IUnknownVtbl *, GUID *, __int64))v9[8])(
             a2,
             35651600LL,
             punkSite[12].lpVtbl,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             v10);
  if ( inited >= 0 )
  {
    inited = CShellExecute::_InitCommandExec(
               (CShellExecute *)punkSite,
               (struct IExecuteCommand *)v14,
               (struct IAssociationArray *)a2);
    if ( inited >= 0 )
    {
      IUnknown_SetSite(v14, punkSite);
      inited = ((__int64 (__fastcall *)(IUnknown *))v14->lpVtbl[3].QueryInterface)(v14);
      IUnknown_SetSite(v14, 0LL);
    }
  }
  IUnknown_SetSite(punk, 0LL);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v14);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v16);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&punk);
  return (unsigned int)inited;
}
