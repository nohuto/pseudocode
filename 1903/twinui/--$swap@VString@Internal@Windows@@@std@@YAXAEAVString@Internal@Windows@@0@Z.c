/*
 * XREFs of ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x18017EA58
 * Callers:
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E2E8 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017E614 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::swap<Windows::Internal::String>(
        Windows::Internal::String *_Left,
        Windows::Internal::String *_Right)
{
  HSTRING__ *hstring; // rbx

  hstring = _Left->_hstring;
  _Left->_hstring = 0LL;
  Windows::Internal::String::Release(_Left);
  _Left->_hstring = _Right->_hstring;
  _Right->_hstring = 0LL;
  Windows::Internal::String::Release(_Right);
  _Right->_hstring = hstring;
}
