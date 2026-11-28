/*
 * XREFs of std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Move @ 0x1800DD6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x18005E758 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180290388;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 8);
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a2 + 16, a1 + 16);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 88);
  result = a2;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  return result;
}
