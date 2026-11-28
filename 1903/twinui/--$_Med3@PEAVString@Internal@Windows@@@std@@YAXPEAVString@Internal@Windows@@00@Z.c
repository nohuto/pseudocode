/*
 * XREFs of ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E2E8
 * Callers:
 *     ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E364 (--$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 * Callees:
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x18017EA58 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

void __fastcall std::_Med3<Windows::Internal::String *>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Mid,
        Windows::Internal::String *_Last)
{
  if ( Windows::Internal::operator<(_Mid, _First) )
    std::swap<Windows::Internal::String>(_Mid, _First);
  if ( Windows::Internal::operator<(_Last, _Mid) )
  {
    std::swap<Windows::Internal::String>(_Last, _Mid);
    if ( Windows::Internal::operator<(_Mid, _First) )
      std::swap<Windows::Internal::String>(_Mid, _First);
  }
}
