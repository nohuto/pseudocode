/*
 * XREFs of ??0?$function@$$A6AXPEAG000@Z@wistd@@QEAA@$$QEAV01@@Z @ 0x180221A04
 * Callers:
 *     ??$Make@VEnumerateMappingResultsCallback@@V?$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEnumerateMappingResultsCallback@@@12@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@@Z @ 0x180221294 (--$Make@VEnumerateMappingResultsCallback@@V-$function@$$A6AXPEAG000@Z@wistd@@@Details@WRL@Micros.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@QEAA@$$QEAV?$function@$$A6AXPEAG000@Z@wistd@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@@1@@Z @ 0x1802219B8 (--0-$_Func_impl@U-$_Callable_obj@V-$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V-$allocator@V-$_F.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@UEAAPEAV?$_Func_base@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@2@PEAX@Z @ 0x1802250D0 (-_Move@-$_Func_impl@U-$_Callable_obj@V-$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V-$allocator@V.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a1 + 104) = 0LL;
  v4 = *(_QWORD *)(a2 + 104);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v5);
    }
    else
    {
      *(_QWORD *)(a1 + 104) = v4;
      *(_QWORD *)(a2 + 104) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return a1;
}
