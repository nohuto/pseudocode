/*
 * XREFs of ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x1800368FC
 * Callers:
 *     std::_Callable_base__lambda_9a0018e704348d6da9a44b47a0b1ff47__0_::_Callable_base__lambda_9a0018e704348d6da9a44b47a0b1ff47__0___lambda_9a0018e704348d6da9a44b47a0b1ff47___ @ 0x18002BD94 (std--_Callable_base__lambda_9a0018e704348d6da9a44b47a0b1ff47__0_--_Callable_base__lambda_9a0018e.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x180031350 (--0-$function@$$A6AXV-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z@std@.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800D1180 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rdx

  result = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v4 )
  {
    if ( v4 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v5 = a1;
    else
      v5 = 0LL;
    result = (**v4)(v4, v5);
  }
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
