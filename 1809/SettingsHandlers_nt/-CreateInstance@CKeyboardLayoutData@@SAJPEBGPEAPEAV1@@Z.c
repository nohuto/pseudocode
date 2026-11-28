/*
 * XREFs of ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x1801608DC
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x180107788 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18010615C (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18016098C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CKeyboardLayoutData::CreateInstance(const unsigned __int16 *a1, struct CKeyboardLayoutData **a2)
{
  int v4; // edi
  CKeyboardLayoutData *v5; // rax
  CKeyboardLayoutData *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CKeyboardLayoutData *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_DWORD *)v5 + 12) = 1;
    *((_BYTE *)v5 + 52) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CKeyboardLayoutData::Initialize(v6, a1);
    if ( v4 < 0 )
      CKeyboardLayoutData::`scalar deleting destructor'(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
