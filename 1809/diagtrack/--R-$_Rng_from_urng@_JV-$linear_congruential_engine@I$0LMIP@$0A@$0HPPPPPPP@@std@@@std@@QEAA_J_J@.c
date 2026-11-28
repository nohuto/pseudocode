/*
 * XREFs of ??R?$_Rng_from_urng@_JV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@std@@@std@@QEAA_J_J@Z @ 0x180128280
 * Callers:
 *     ??$shuffle@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@std@@V?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@0@0$$QEAV?$linear_congruential_engine@I$0LMIP@$0A@$0HPPPPPPP@@0@@Z @ 0x180127D3C (--$shuffle@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U_GUID@@@std@@@std@@@std@@V-$line.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<__int64,std::linear_congruential_engine<unsigned int,48271,0,2147483647>>::operator()(
        unsigned int **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r10
  unsigned int *v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx

  v3 = a2 - 1;
  do
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( v3 )
    {
      v7 = a1[1];
      do
      {
        v8 = 2 * (v5 << ((unsigned __int8)v7 - 1));
        do
        {
          v9 = 48271 * (unsigned __int64)**a1 % 0x7FFFFFFF;
          **a1 = v9;
          v10 = (unsigned int)(v9 - 1);
        }
        while ( v10 > (unsigned __int64)a1[2] );
        v7 = a1[1];
        v5 = v10 | v8;
        v6 = (unsigned __int64)a1[2] | (2 * (v6 << ((unsigned __int8)v7 - 1)));
      }
      while ( v6 < v3 );
    }
  }
  while ( v5 / a2 >= v6 / a2 && v6 % a2 != v3 );
  return v5 % a2;
}
