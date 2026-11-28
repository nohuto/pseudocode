/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801CEF8C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801CF140 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1801CED74 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, IUnknown **a2)
{
  const unsigned __int16 *v4; // rdx
  HRESULT v5; // ebx
  IUnknown *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  IUnknown *v10; // rcx
  void *v11; // rcx
  LPBC v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  LPBC ppbc; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  ppbc = 0LL;
  CreateBindCtx(0, &ppbc);
  v5 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, v4);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, IUnknown **))(**((_QWORD **)this + 21) + 24LL))(
           *((_QWORD *)this + 21),
           ppbc,
           &BHID_SFUIObject,
           &GUID_000214e4_0000_0000_c000_000000000046,
           a2);
    if ( v5 >= 0 )
    {
      if ( *((_QWORD *)this + 23) )
      {
        v6 = *a2;
        ppvOut = 0LL;
        v5 = IUnknown_QueryService(
               v6,
               (const GUID *const)&SID_CtxQueryAssociations,
               &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
               &ppvOut);
        if ( v5 < 0 )
          goto LABEL_13;
        v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 23);
        v14 = 0LL;
        v5 = (**v7)(v7, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v14);
        if ( v5 >= 0 )
        {
          v17 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v17);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v17);
          v8 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
        v9 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        if ( v5 < 0 )
        {
LABEL_13:
          v10 = *a2;
          *a2 = 0LL;
          if ( v10 )
            ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
        }
        v11 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  v12 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v12->Release)(v12);
  }
  return (unsigned int)v5;
}
