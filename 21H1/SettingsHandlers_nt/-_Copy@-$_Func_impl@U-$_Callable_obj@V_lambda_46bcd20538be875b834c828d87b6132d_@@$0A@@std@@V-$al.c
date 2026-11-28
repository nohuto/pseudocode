/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_46bcd20538be875b834c828d87b6132d_@@$0A@@std@@V?$allocator@V?$_Func_class@XEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@XEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XEU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1800FA1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x10uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return a2;
}
