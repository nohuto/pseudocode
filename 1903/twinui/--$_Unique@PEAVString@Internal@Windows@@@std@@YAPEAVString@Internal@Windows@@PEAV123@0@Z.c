/*
 * XREFs of ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18017E90C
 * Callers:
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

Windows::Internal::String *__fastcall std::_Unique<Windows::Internal::String *>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Last)
{
  const Windows::Internal::String *v3; // rbx
  Windows::Internal::String *v4; // rsi
  Windows::Internal::String *v5; // rdi

  if ( _First == _Last )
    return _Last;
  v3 = _First + 1;
  v4 = _First;
  if ( &_First[1] == _Last )
    return _Last;
  while ( 1 )
  {
    v5 = (Windows::Internal::String *)&v3[1];
    if ( Windows::Internal::operator==(v4, v3) )
      break;
    v4 = (Windows::Internal::String *)v3++;
    if ( v5 == _Last )
      return _Last;
  }
  while ( v5 != _Last )
  {
    if ( !Windows::Internal::operator==(v4, v5) )
    {
      Windows::Internal::String::Release(++v4);
      v4->_hstring = v5->_hstring;
      v5->_hstring = 0LL;
    }
    ++v5;
  }
  return v4 + 1;
}
