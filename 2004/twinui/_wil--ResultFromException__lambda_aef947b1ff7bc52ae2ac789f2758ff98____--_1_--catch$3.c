/*
 * XREFs of _wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::catch$3 @ 0x1801106F1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1801106D5;
}
