/*
 * XREFs of ??0EnumerateMappingResultsCallback@@QEAA@V?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221A84
 * Callers:
 *     ??$Make@VEnumerateMappingResultsCallback@@V?$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallback@@@12@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221294 (--$Make@VEnumerateMappingResultsCallback@@V-$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@QEAA@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@@1@@Z @ 0x1802219B8 (--0-$_Func_impl@U-$_Callable_obj@V-$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V-$allocator@V-$_F.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnumerateMappingResultsCallback::EnumerateMappingResultsCallback(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumerateMappingResultsCallBack>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &EnumerateMappingResultsCallback::`vftable';
  *(_QWORD *)(a1 + 40) = 0LL;
  v4 = operator new(0x80uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 40) = std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>(
                           v4,
                           a2);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v5);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v6);
  return a1;
}
