/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x180245340
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *__fastcall std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        _QWORD *_Where,
        _QWORD *a2)
{
  __int64 v3; // r8
  signed __int64 v4; // rax
  signed __int64 v5; // rtt

  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v3 = _Where[1];
  a2[1] = v3;
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 64);
    while ( v4 >= 0 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 64), v4 + 1, v4);
      if ( v5 == v4 )
        return (std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)a2;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v4 + 16));
  }
  return (std::_Func_base<void,Windows::Internal::Feedback::IResourceMapperResult *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)a2;
}
