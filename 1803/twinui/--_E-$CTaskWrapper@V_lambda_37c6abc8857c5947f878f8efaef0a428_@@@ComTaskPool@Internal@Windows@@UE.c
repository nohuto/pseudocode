/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_37c6abc8857c5947f878f8efaef0a428_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180380740
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_ @ 0x180380478 (_lambda_37c6abc8857c5947f878f8efaef0a428_--__lambda_37c6abc8857c5947f878f8efaef0a428_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_37c6abc8857c5947f878f8efaef0a428_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_37c6abc8857c5947f878f8efaef0a428_::__lambda_37c6abc8857c5947f878f8efaef0a428_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
