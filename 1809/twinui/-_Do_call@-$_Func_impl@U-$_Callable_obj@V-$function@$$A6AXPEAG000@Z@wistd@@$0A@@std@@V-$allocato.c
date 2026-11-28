/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V?$function@$$A6AXPEAG000@Z@wistd@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAGPEAGPEAGPEAGU_Nil@std@@U12@U12@@std@@@2@XPEAGPEAGPEAGPEAGU_Nil@2@U42@U42@@std@@UEAAX$$QEAPEAG000@Z @ 0x180224F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<wistd::function<void (unsigned short *,unsigned short *,unsigned short *,unsigned short *)>,0>,std::allocator<std::_Func_class<void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned short *,unsigned short *,unsigned short *,unsigned short *,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5)
{
  __int64 v5; // rcx
  _QWORD *v6; // r10
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a1 + 112);
  v6 = (_QWORD *)*a5;
  v8 = *a4;
  v9 = *a3;
  v10 = *a2;
  a5 = v6;
  if ( !v5 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, _QWORD **))(*(_QWORD *)v5 + 16LL))(
           v5,
           &v10,
           &v9,
           &v8,
           &a5);
}
