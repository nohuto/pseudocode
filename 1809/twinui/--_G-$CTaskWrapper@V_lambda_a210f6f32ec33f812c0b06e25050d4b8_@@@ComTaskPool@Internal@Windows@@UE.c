/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a210f6f32ec33f812c0b06e25050d4b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344E50
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a210f6f32ec33f812c0b06e25050d4b8_::__lambda_a210f6f32ec33f812c0b06e25050d4b8_ @ 0x180344674 (_lambda_a210f6f32ec33f812c0b06e25050d4b8_--__lambda_a210f6f32ec33f812c0b06e25050d4b8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a210f6f32ec33f812c0b06e25050d4b8_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_a210f6f32ec33f812c0b06e25050d4b8_::__lambda_a210f6f32ec33f812c0b06e25050d4b8_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
