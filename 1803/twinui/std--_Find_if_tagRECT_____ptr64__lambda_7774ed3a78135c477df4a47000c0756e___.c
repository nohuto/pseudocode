/*
 * XREFs of std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___ @ 0x1802E00D0
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1802E07D4 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

RECT *__fastcall std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___(
        RECT *lprcSrc1,
        RECT *a2,
        const RECT *a3)
{
  RECT *i; // rdi
  _DWORD v7[4]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v8; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-28h] BYREF

  for ( i = lprcSrc1; i != a2; ++i )
  {
    if ( IntersectRect(&rcDst, i, a3) )
    {
      v7[0] = i->left;
      v7[1] = i->top;
      v7[2] = i->right;
      v7[3] = i->bottom;
      v8 = rcDst;
      if ( Geometry::operator==(&v8, v7) )
        break;
    }
  }
  return i;
}
