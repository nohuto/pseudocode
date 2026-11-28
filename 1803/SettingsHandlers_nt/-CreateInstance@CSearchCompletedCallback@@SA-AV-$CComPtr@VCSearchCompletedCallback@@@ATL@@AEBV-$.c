/*
 * XREFs of ?CreateInstance@CSearchCompletedCallback@@SA?AV?$CComPtr@VCSearchCompletedCallback@@@ATL@@AEBV?$function@$$A6AJPEAUISearchJob@@@Z@std@@@Z @ 0x1802522C0
 * Callers:
 *     ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8 (-StartUUPSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18007BC68 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1802354D0 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CSearchCompletedCallback::CreateInstance(_QWORD *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int64 v9; // rdx

  v4 = (RTL_SRWLOCK *)operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v4[1].Ptr) = 0;
    InitializeSRWLock(v4 + 3);
    v5[7].Ptr = 0LL;
    v5->Ptr = &ATL::CComObjectNoLock<CSearchCompletedCallback>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(a1, (__int64)v5);
  v7 = *a1 + 32LL;
  if ( v7 != a2 )
  {
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      *a1 + 32LL,
      v6);
    v8 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
    if ( v8 )
    {
      if ( v8 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
        v9 = v7;
      else
        v9 = 0LL;
      *(_QWORD *)(v7 + 24) = (**v8)(v8, v9);
    }
    else
    {
      *(_QWORD *)(v7 + 24) = 0LL;
    }
  }
  return a1;
}
