/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180547E30
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180547770 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180084AB4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804392D4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  struct IBindCtx *v3; // rdx
  HRESULT v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-8h] BYREF

  *a2 = 0LL;
  v3 = (struct IBindCtx *)*((_QWORD *)this + 21);
  v5 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, v3);
    v5 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, L"HeterogeneousContextMenu");
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IContextMenu **))(**((_QWORD **)this + 21)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 21),
             ppbc,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a2);
      if ( v5 >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
          v5 = IUnknown_QueryService(
                 (IUnknown *)*a2,
                 (const GUID *const)&SID_CtxQueryAssociations,
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &ppvOut);
          if ( v5 < 0 )
            goto LABEL_11;
          v9 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
          v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
                 *((_QWORD *)this + 23),
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &v9);
          if ( v5 >= 0 )
          {
            v8 = 0LL;
            v6 = v9;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
            v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v8);
            if ( v5 >= 0 )
              v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v8);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
          if ( v5 < 0 )
LABEL_11:
            SafeRelease<IShellItemArray>((__int64 *)a2);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
  }
  return (unsigned int)v5;
}
