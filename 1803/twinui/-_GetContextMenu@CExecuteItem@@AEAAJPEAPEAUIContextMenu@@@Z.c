/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803B151C
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803B0DB0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180096140 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800DDAB4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1803B14AC (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rbx
  struct IBindCtx v7; // rcx
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+38h] BYREF
  LPBC ppbc; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 21) == 0LL ? 0x8007000E : 0;
  if ( *((_QWORD *)this + 21) )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, (struct IBindCtx *)a2);
    v4 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, v5);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IContextMenu **))(**((_QWORD **)this + 21)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 21),
             ppbc,
             &BHID_SFUIObject,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a2);
      if ( v4 >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          v4 = IUnknown_QueryService(
                 (IUnknown *)*a2,
                 (const GUID *const)&SID_CtxQueryAssociations,
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &ppvOut);
          if ( v4 < 0 )
            goto LABEL_11;
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
                 *((_QWORD *)this + 23),
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &v10);
          if ( v4 >= 0 )
          {
            v9 = 0LL;
            v6 = v10;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
            v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v9);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          if ( v4 < 0 )
          {
LABEL_11:
            v7.__vftable = (IBindCtx_vtbl *)*a2;
            *a2 = 0LL;
            if ( v7.__vftable )
              (*((void (__fastcall **)(struct IBindCtx))v7.QueryInterface + 2))(v7);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&ppbc);
  }
  return (unsigned int)v4;
}
