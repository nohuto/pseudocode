/*
 * XREFs of ??1?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@XZ @ 0x1800D3FA8
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$15 @ 0x180247FD5 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)a1[16];
  if ( v2 )
  {
    operator delete(v2);
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  v3 = (void *)a1[13];
  if ( v3 )
  {
    operator delete(v3);
    a1[13] = 0LL;
    a1[14] = 0LL;
    a1[15] = 0LL;
  }
  a1[12] = 0LL;
  v4 = (void *)a1[9];
  if ( v4 )
  {
    operator delete(v4);
    a1[9] = 0LL;
    a1[10] = 0LL;
    a1[11] = 0LL;
  }
  v5 = (void *)a1[5];
  if ( v5 )
  {
    operator delete(v5);
    a1[5] = 0LL;
    a1[6] = 0LL;
    a1[7] = 0LL;
  }
  a1[4] = 0LL;
  v6 = (void *)a1[1];
  if ( v6 )
  {
    operator delete(v6);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
