/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@UEAAPEAV?$_Func_base@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@2@PEAX@Z @ 0x180224DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, _QWORD *); // rcx
  _QWORD *v6; // rdx

  v2 = a2;
  v4 = 0LL;
  if ( !a2 )
  {
    v2 = operator new(0x80uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = &std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v2[14] = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a1 + 112);
  if ( v5 )
  {
    if ( v5 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))(a1 + 8) )
      v6 = v2 + 1;
    else
      v6 = 0LL;
    v4 = (**v5)(v5, v6);
  }
  v2[14] = v4;
  return v2;
}
