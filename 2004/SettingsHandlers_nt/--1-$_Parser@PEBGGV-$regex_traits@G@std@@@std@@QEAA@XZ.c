/*
 * XREFs of ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800D5110
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$9 @ 0x1802499FC (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::~_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        _QWORD *a1)
{
  void *v2; // rcx

  a1[7] = 0LL;
  v2 = (void *)a1[4];
  if ( v2 )
  {
    operator delete(v2);
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}
