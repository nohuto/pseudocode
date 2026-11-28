/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800A4AD0
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A4820 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800A4C4C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A4DC8 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  const unsigned __int16 *v4; // rdx
  HRESULT v5; // ebx
  __int64 v6; // rbx
  struct IBindCtx v8; // rcx
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+38h] BYREF
  LPBC ppbc; // [rsp+78h] [rbp+40h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 21) )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, (struct IBindCtx *)a2);
    v5 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, v4);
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
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          v5 = IUnknown_QueryService(
                 (IUnknown *)*a2,
                 (const GUID *const)&SID_CtxQueryAssociations,
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &ppvOut);
          if ( v5 < 0 )
            goto LABEL_15;
          v10 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
                 *((_QWORD *)this + 23),
                 &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                 &v10);
          if ( v5 >= 0 )
          {
            v9 = 0LL;
            v6 = v10;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
            v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v9);
            if ( v5 >= 0 )
              v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          if ( v5 < 0 )
          {
LABEL_15:
            v8.__vftable = (IBindCtx_vtbl *)*a2;
            *a2 = 0LL;
            if ( v8.__vftable )
              (*((void (__fastcall **)(struct IBindCtx))v8.QueryInterface + 2))(v8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        }
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&ppbc);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
