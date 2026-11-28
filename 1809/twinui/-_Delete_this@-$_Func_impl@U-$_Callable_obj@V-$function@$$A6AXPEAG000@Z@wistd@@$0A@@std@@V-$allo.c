/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@EEAAX_N@Z @ 0x180224EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::_Delete_this(
        void *a1,
        char a2)
{
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  if ( a2 )
    operator delete(a1);
}
