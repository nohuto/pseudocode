/*
 * XREFs of ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160470
 * Callers:
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x180160BD4 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 * Callees:
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180160370 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 */

void __fastcall std::_Median<CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // rbp

  v5 = (a3 - a1) / 48;
  if ( v5 <= 40 )
  {
    v9 = a1;
    v10 = a3;
  }
  else
  {
    v6 = (v5 + 1) / 8;
    v7 = 48 * v6;
    v8 = 96 * v6;
    v9 = 48 * v6 + a1;
    std::_Med3<CbsLanguageFeature *>(a1, v9, 96 * v6 + a1);
    std::_Med3<CbsLanguageFeature *>(a2 - v7, a2, v7 + a2);
    v10 = a3 - v7;
    std::_Med3<CbsLanguageFeature *>(a3 - v8, a3 - v7, a3);
  }
  std::_Med3<CbsLanguageFeature *>(v9, a2, v10);
}
