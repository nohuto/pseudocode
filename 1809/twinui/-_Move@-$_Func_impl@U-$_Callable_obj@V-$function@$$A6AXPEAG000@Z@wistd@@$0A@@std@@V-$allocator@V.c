/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@UEAAPEAV?$_Func_base@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@2@PEAX@Z @ 0x1802250D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$function@$$A6AXPEAG000@Z@wistd@@QEAA@$$QEAV01@@Z @ 0x180221A04 (--0-$function@$$A6AXPEAG000@Z@wistd@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x80uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = &std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>(
    (__int64)(v2 + 1),
    a1 + 8);
  return v2;
}
