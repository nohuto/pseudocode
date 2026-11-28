/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x18005CA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
