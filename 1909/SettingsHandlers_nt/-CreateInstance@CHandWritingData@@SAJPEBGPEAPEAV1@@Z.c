/*
 * XREFs of ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180146F50
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1801401C4 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x18014726C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CHandWritingData::CreateInstance(const unsigned __int16 *a1, struct CHandWritingData **a2)
{
  int v4; // edi
  CHandWritingData *v5; // rax
  CHandWritingData *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CHandWritingData *)operator new(0x808uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_BYTE *)v5 + 2048) = 0;
    *((_DWORD *)v5 + 513) = 0;
    *(_WORD *)v5 = 0;
    *((_WORD *)v5 + 256) = 0;
    *((_WORD *)v5 + 512) = 0;
    *((_WORD *)v5 + 768) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CHandWritingData::_Initialize(v6, a1);
    if ( v4 < 0 )
      operator delete(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
