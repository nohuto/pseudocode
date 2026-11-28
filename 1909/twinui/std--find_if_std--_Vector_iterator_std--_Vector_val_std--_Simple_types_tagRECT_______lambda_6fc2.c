/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___ @ 0x18006D298
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x18006D190 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

const RECT **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___(
        const RECT **a1,
        const RECT *a2,
        const RECT *a3,
        const RECT *a4)
{
  const RECT *i; // rsi
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  for ( i = a2; i != a3; ++i )
  {
    if ( IntersectRect(&rcDst, i, a4)
      && rcDst.left == i->left
      && rcDst.top == i->top
      && rcDst.right == i->right
      && rcDst.bottom == i->bottom )
    {
      break;
    }
  }
  *a1 = i;
  return a1;
}
