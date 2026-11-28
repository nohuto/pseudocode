/*
 * XREFs of std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___ @ 0x180052B64
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x18005283C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

Geometry::CRect *__fastcall std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___(
        Geometry::CRect *_First,
        Geometry::CRect *_Last,
        CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_751341b423e19cb2620ad3677ac2d76b>::()::__l6::<lambda_7774ed3a78135c477df4a47000c0756e> _Pred)
{
  Geometry::CRect *i; // rdi
  Geometry::CRect y; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect x; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT rcDst; // [rsp+40h] [rbp-28h] BYREF

  for ( i = _First; i != _Last; ++i )
  {
    if ( IntersectRect(&rcDst, i, _Pred.windowRect) )
    {
      y = *i;
      x = (Geometry::CRect)rcDst;
      if ( Geometry::operator==(&x, &y) )
        break;
    }
  }
  return i;
}
