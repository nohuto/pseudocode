/*
 * XREFs of ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017D084
 * Callers:
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017D334 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 * Callees:
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017D008 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 */

__int64 __fastcall std::_Median<Windows::Internal::String *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rbp

  v5 = (a3 - a1) >> 3;
  if ( v5 <= 40 )
  {
    v8 = a1;
    v9 = a3;
  }
  else
  {
    v6 = 8 * ((v5 + 1) / 8);
    v7 = 16 * ((v5 + 1) / 8);
    v8 = v6 + a1;
    std::_Med3<Windows::Internal::String *>(a1, v6 + a1, v7 + a1);
    std::_Med3<Windows::Internal::String *>(a2 - v6, a2, v6 + a2);
    v9 = a3 - v6;
    std::_Med3<Windows::Internal::String *>(a3 - v7, a3 - v6, a3);
  }
  return std::_Med3<Windows::Internal::String *>(v8, a2, v9);
}
