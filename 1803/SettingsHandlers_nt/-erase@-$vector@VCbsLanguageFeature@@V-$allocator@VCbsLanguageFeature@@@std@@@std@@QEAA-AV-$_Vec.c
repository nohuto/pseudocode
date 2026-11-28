/*
 * XREFs of ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180168EFC
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18015EE50 (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x180162980 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 */

void ***__fastcall std::vector<CbsLanguageFeature>::erase(void ***a1, void ***a2, void **a3, __int64 a4)
{
  void **v4; // rdi
  __int64 v5; // rbp
  void **v9; // r14
  void **v10; // r14
  void **i; // rbp
  void ***result; // rax

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 )
  {
    v9 = a1[1];
    if ( (void **)a4 == v9 )
    {
      if ( v4 != v9 )
      {
        do
        {
          CbsLanguageFeature::`scalar deleting destructor'(v4);
          v4 += 6;
        }
        while ( v4 != v9 );
        v4 = *a1;
      }
LABEL_12:
      a1[1] = v4;
      goto LABEL_13;
    }
  }
  if ( a3 != (void **)a4 )
  {
    v10 = a1[1];
    v4 = a3;
    if ( (void **)a4 != v10 )
    {
      do
      {
        CbsLanguageFeature::operator=((__int64)v4, v5);
        v4 += 6;
        v5 += 48LL;
      }
      while ( (void **)v5 != v10 );
      v10 = a1[1];
    }
    for ( i = v4; i != v10; i += 6 )
      CbsLanguageFeature::`scalar deleting destructor'(i);
    goto LABEL_12;
  }
LABEL_13:
  result = a2;
  *a2 = a3;
  return result;
}
