/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802440C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_5df5824bc447a5dccd1a816de7350257__0__std::allocator_std::_Func_class_void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Internal::Feedback::IResourceMapperResult___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // r10
  __int64 v4; // rdx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x18uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18047AA30;
  v4 = *(_QWORD *)(a1 + 8);
  v2[1] = v4;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 64);
    while ( v5 >= 0 )
    {
      if ( (_DWORD)v5 != 0x7FFFFFFF )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 64), v5 + 1, v5);
        if ( v6 != v5 )
          continue;
      }
      return v2;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v5 + 16),
      (volatile int *)v4);
  }
  return v2;
}
