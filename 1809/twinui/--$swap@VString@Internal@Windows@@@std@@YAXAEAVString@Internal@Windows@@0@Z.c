/*
 * XREFs of ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x1801629E8
 * Callers:
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180162278 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x1801625A4 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

void __fastcall std::swap<Windows::Internal::String>(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rbx

  v2 = *a1;
  *a1 = 0LL;
  Windows::Internal::String::Release(a1);
  *a1 = *a2;
  *a2 = 0LL;
  Windows::Internal::String::Release(a2);
  *a2 = v2;
}
