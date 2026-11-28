/*
 * XREFs of ?SetDoublePinyinSchemeBinding@CCHSPinyinIMEData@@QEAAJ_KG@Z @ 0x180166954
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B460 (-SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@ME.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetDoublePinyinSchemeBinding(
        CCHSPinyinIMEData *this,
        unsigned __int64 a2,
        wint_t a3)
{
  _QWORD *v3; // rbx

  if ( *((_QWORD *)this + 49) > a2 )
  {
    v3 = (_QWORD *)((char *)this + 376);
    if ( *((_QWORD *)this + 50) >= 8uLL )
      v3 = (_QWORD *)*v3;
    *((_WORD *)v3 + a2) = towlower(a3);
  }
  return 0LL;
}
