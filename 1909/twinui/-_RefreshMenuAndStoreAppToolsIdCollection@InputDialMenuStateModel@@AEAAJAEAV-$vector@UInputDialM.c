/*
 * XREFs of ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180284CE8
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180283270 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180293230 (-StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuIte.c)
 */

__int64 __fastcall InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 8LL))(*(_QWORD *)(a1 + 304));
  if ( v4 < 0 )
  {
    v5 = 624LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 304))(*(_QWORD *)(a1 + 304), a2);
  if ( v4 < 0 )
  {
    v5 = 625LL;
    goto LABEL_3;
  }
  v4 = AppCustomizedMenuMap::StoreAppToolsIdCollection(a1 + 8, *(_QWORD *)(a1 + 288), a2);
  if ( v4 < 0 )
  {
    v5 = 626LL;
    goto LABEL_3;
  }
  return 0LL;
}
