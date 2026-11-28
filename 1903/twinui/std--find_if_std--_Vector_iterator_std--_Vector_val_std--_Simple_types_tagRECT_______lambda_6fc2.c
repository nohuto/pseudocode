/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___ @ 0x180023EE8
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180023DE0 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_6fc2413f18cd8ce393606e06c6d84c52___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagRECT> > > _Last,
        CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_8fda44886fd2153a186b4a4a7446e511>::()::__l6::<lambda_6fc2413f18cd8ce393606e06c6d84c52> _Pred)
{
  tagRECT *i; // rsi
  struct tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    if ( IntersectRect(&rcDst, i, _Pred.windowRect)
      && rcDst.left == i->left
      && rcDst.top == i->top
      && rcDst.right == i->right
      && rcDst.bottom == i->bottom )
    {
      break;
    }
  }
  result->_Ptr = i;
  return result;
}
