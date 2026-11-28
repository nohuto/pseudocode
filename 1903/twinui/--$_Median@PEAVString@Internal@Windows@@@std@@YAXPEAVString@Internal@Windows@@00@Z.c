/*
 * XREFs of ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E364
 * Callers:
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017E614 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 * Callees:
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E2E8 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 */

void __fastcall std::_Median<Windows::Internal::String *>(
        Windows::Internal::String *_First,
        Windows::Internal::String *_Mid,
        Windows::Internal::String *_Last)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  Windows::Internal::String *v8; // r14
  Windows::Internal::String *v9; // rbp

  v5 = _Last - _First;
  if ( v5 <= 40 )
  {
    v8 = _First;
    v9 = _Last;
  }
  else
  {
    v6 = 8 * ((v5 + 1) / 8);
    v7 = 16 * ((v5 + 1) / 8);
    v8 = &_First[v6 / 8];
    std::_Med3<Windows::Internal::String *>(_First, &_First[v6 / 8], &_First[v7 / 8]);
    std::_Med3<Windows::Internal::String *>(&_Mid[v6 / 0xFFFFFFFFFFFFFFF8uLL], _Mid, &_Mid[v6 / 8]);
    v9 = &_Last[v6 / 0xFFFFFFFFFFFFFFF8uLL];
    std::_Med3<Windows::Internal::String *>(
      &_Last[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      &_Last[v6 / 0xFFFFFFFFFFFFFFF8uLL],
      _Last);
  }
  std::_Med3<Windows::Internal::String *>(v8, _Mid, v9);
}
