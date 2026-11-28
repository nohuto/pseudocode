/*
 * XREFs of ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18016E8FC
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x18011304C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x18010FC50 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x18016F160 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CTextServicesData::CreateInstance(const unsigned __int16 *a1, struct CTextServicesData **a2)
{
  int v4; // edi
  CTextServicesData *v5; // rax
  CTextServicesData *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CTextServicesData *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *((_QWORD *)v5 + 15) = 0LL;
    *((_QWORD *)v5 + 16) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CTextServicesData::_Initialize(v6, a1);
    if ( v4 < 0 )
      CTextServicesData::`scalar deleting destructor'(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
