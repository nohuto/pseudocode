/*
 * XREFs of ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180049630
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006B314 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_ExecuteAssoc(IUnknown *punkSite, struct IAssociationArray *a2)
{
  __int64 v4; // rbx
  int inited; // ebx
  IUnknown *v7; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  punk = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v9) >= 0 )
  {
    v4 = v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    (*(void (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v4 + 32LL))(v4, &punk);
  }
  IUnknown_SetSite(punk, punkSite);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  inited = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, struct IUnknownVtbl *, GUID *, IUnknown **))(*(_QWORD *)a2 + 64LL))(
             a2,
             35651600LL,
             punkSite[12].lpVtbl,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v7);
  if ( inited >= 0 )
  {
    inited = CShellExecute::_InitCommandExec((CShellExecute *)punkSite, (struct IExecuteCommand *)v7, a2);
    if ( inited >= 0 )
    {
      IUnknown_SetSite(v7, punkSite);
      inited = ((__int64 (__fastcall *)(IUnknown *))v7->lpVtbl[3].QueryInterface)(v7);
      IUnknown_SetSite(v7, 0LL);
    }
  }
  IUnknown_SetSite(punk, 0LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)inited;
}
