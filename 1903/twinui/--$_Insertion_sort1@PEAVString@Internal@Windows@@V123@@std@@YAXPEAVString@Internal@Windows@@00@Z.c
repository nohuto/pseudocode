/*
 * XREFs of ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E204
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::_Insertion_sort1<Windows::Internal::String *,Windows::Internal::String>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last,
        HSTRING__ *a3)
{
  Windows::Internal::String *i; // rsi
  HSTRING__ *hstring; // rbx
  Windows::Internal::String *v7; // r12
  const Windows::Internal::String *v8; // r15
  bool v9; // di
  Windows::Internal::String left; // [rsp+60h] [rbp+18h] BYREF

  if ( _First != _Last )
  {
    left._hstring = a3;
    for ( i = _First + 1; i != _Last; ++i )
    {
      hstring = i->_hstring;
      i->_hstring = 0LL;
      left._hstring = hstring;
      v7 = i;
      v8 = i;
      if ( Windows::Internal::operator<(&left, _First) )
      {
        if ( i != _First )
        {
          do
          {
            --v8;
            Windows::Internal::String::Release((Windows::Internal::String *)&v8[1]);
            v8[1]._hstring = v8->_hstring;
            v8->_hstring = 0LL;
          }
          while ( v8 != _First );
        }
        Windows::Internal::String::Release(_First);
        _First->_hstring = hstring;
      }
      else
      {
        while ( 1 )
        {
          v9 = Windows::Internal::operator<(&left, --v8);
          Windows::Internal::String::Release(v7);
          if ( !v9 )
            break;
          v7->_hstring = v8->_hstring;
          v7 = (Windows::Internal::String *)v8;
          v8->_hstring = 0LL;
        }
        v7->_hstring = hstring;
      }
    }
  }
}
