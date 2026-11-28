/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_969885cc8fbad317a5fed6a08b438b24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E42F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_ @ 0x1802E3BE0 (_lambda_9aca80a51309a0ab35a0b8dac3143dc8_--__lambda_9aca80a51309a0ab35a0b8dac3143dc8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969885cc8fbad317a5fed6a08b438b24_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_9aca80a51309a0ab35a0b8dac3143dc8_::__lambda_9aca80a51309a0ab35a0b8dac3143dc8_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
