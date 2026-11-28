/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f052fc953b0d0a87dba0329574aa2659_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E4330
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f052fc953b0d0a87dba0329574aa2659_::__lambda_f052fc953b0d0a87dba0329574aa2659_ @ 0x1802E3C08 (_lambda_f052fc953b0d0a87dba0329574aa2659_--__lambda_f052fc953b0d0a87dba0329574aa2659_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f052fc953b0d0a87dba0329574aa2659_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_f052fc953b0d0a87dba0329574aa2659_::__lambda_f052fc953b0d0a87dba0329574aa2659_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
