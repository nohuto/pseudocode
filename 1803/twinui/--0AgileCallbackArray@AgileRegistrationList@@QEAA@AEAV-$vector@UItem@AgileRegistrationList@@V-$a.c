/*
 * XREFs of ??0AgileCallbackArray@AgileRegistrationList@@QEAA@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Z @ 0x180057180
 * Callers:
 *     ??$Make@VAgileCallbackArray@AgileRegistrationList@@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAgileCallbackArray@AgileRegistrationList@@@12@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Z @ 0x180065B10 (--$Make@VAgileCallbackArray@AgileRegistrationList@@AEAV-$vector@UItem@AgileRegistrationList@@V-$.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x18003290C (-_Reallocate@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocat.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x180380A28 (-_Reserve@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileRegistrationList::AgileCallbackArray::AgileCallbackArray(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 *v9; // rsi
  __int64 *v10; // rax
  __int64 v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rcx

  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase>::`vftable'{for `IObjectArray'};
  *v4 = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `IObjectArray'};
  *v4 = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (__int64 *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v6 = a2[1];
  v7 = *a2;
  v8 = (v6 - *a2) >> 4;
  if ( v8 )
  {
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reallocate((_QWORD *)(a1 + 48), v8);
    v6 = a2[1];
    v7 = *a2;
  }
  v9 = (__int64 *)(v7 + 8);
  while ( v7 != v6 )
  {
    v10 = *(__int64 **)(a1 + 56);
    if ( v9 < v10 && *v5 <= (unsigned __int64)v9 )
    {
      v12 = *v5;
      v13 = ((__int64)v9 - *v5) >> 3;
      if ( v10 == *(__int64 **)(a1 + 64) )
      {
        std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reserve(a1 + 48);
        v10 = *(__int64 **)(a1 + 56);
        v12 = *v5;
      }
      v14 = *(_QWORD *)(v12 + 8 * v13);
    }
    else
    {
      if ( v10 == *(__int64 **)(a1 + 64) )
      {
        std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reserve(a1 + 48);
        v10 = *(__int64 **)(a1 + 56);
      }
      v14 = *v9;
    }
    *v10 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    *(_QWORD *)(a1 + 56) += 8LL;
    v7 += 16LL;
    v9 += 2;
  }
  return a1;
}
